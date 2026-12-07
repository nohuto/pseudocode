/*
 * XREFs of PspReadDfssConfigurationValues
 * Callers:
 *     PspDfssConfigurationChangeHandler
 *     PspIsDfssEnabled
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExSetTimerResolution
 *     KeUpdateGroupSchedulingConstants
 *     RtlQueryImageFileKeyOption
 *     RtlULongLongToULong
 *     ZwClose
 *     ZwNotifyChangeKey
 *     ZwOpenKey
 */

void PspReadDfssConfigurationValues()
{
  __int64 i; // rdi
  __int64 v1; // rbx
  NTSTATUS ImageFileKeyOption; // eax
  unsigned int *v3; // rcx
  unsigned int v4; // eax
  unsigned int *v5; // rax
  unsigned int v6; // ecx
  NTSTATUS v7; // eax
  ULONG v8; // ebx
  PIO_APC_ROUTINE v9; // r8
  HANDLE v10; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG pulResult; // [rsp+A0h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+28h] BYREF

  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( PspDfssConfigurationKey )
  {
    KeyHandle = PspDfssConfigurationKey;
  }
  else
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspQuotaKeyNames;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, 0x11u, &ObjectAttributes) < 0 )
    {
      return;
    }
  }
  for ( i = 0LL; i != 5; ++i )
  {
    v1 = 32 * i;
    ImageFileKeyOption = RtlQueryImageFileKeyOption(
                           KeyHandle,
                           *((const WCHAR **)&PspDfssConfigValues + 4 * i + 1),
                           4,
                           *((_DWORD **)&PspDfssConfigValues + 4 * i),
                           4u,
                           0LL);
    v3 = (unsigned int *)*((_QWORD *)&PspDfssConfigValues + 4 * i);
    if ( ImageFileKeyOption >= 0 )
    {
      v4 = *(_DWORD *)((char *)&PspDfssConfigValues + v1 + 20);
      if ( *v3 < v4 )
      {
        *v3 = v4;
      }
      v5 = (unsigned int *)*((_QWORD *)&PspDfssConfigValues + 4 * i);
      v6 = *(_DWORD *)((char *)&PspDfssConfigValues + v1 + 24);
      if ( *v5 > v6 )
      {
        *v5 = v6;
      }
    }
    else
    {
      *v3 = *(_DWORD *)((char *)&PspDfssConfigValues + v1 + 16);
    }
  }
  if ( PspDfssConfigurationNotify )
  {
    KeUpdateGroupSchedulingConstants(0);
  }
  else
  {
    PspDfssConfigurationNotify = (PIO_APC_ROUTINE)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'ssfD');
    if ( !PspDfssConfigurationNotify )
    {
      ZwClose(KeyHandle);
      return;
    }
    PspDfssConfigurationKey = KeyHandle;
  }
  pulResult = -1;
  v7 = RtlULongLongToULong(10000LL * (unsigned int)PsDfssDesiredTimerResolutionMs, &pulResult);
  v8 = pulResult;
  if ( v7 >= 0 && pulResult >= KeMaximumIncrement )
  {
    v8 = -1;
  }
  if ( PsDfssActiveTimerResolution100ns != v8 )
  {
    if ( PsDfssActiveTimerResolution100ns != -1 )
    {
      ExSetTimerResolution(PsDfssActiveTimerResolution100ns, 0);
    }
    if ( v8 != -1 )
    {
      ExSetTimerResolution(v8, 1u);
    }
    PsDfssActiveTimerResolution100ns = v8;
  }
  v9 = PspDfssConfigurationNotify;
  v10 = PspDfssConfigurationKey;
  *((_QWORD *)PspDfssConfigurationNotify + 2) = PspDfssConfigurationChangeHandler;
  *((_QWORD *)v9 + 3) = 0LL;
  *(_QWORD *)v9 = 0LL;
  if ( ZwNotifyChangeKey(v10, 0LL, v9, (PVOID)1, (PIO_STATUS_BLOCK)v9 + 2, 4u, 0, 0LL, 0, 1u) < 0 )
  {
    ZwClose(PspDfssConfigurationKey);
    PspDfssConfigurationKey = 0LL;
    ExFreePoolWithTag(PspDfssConfigurationNotify, 'ssfD');
    PspDfssConfigurationNotify = 0LL;
  }
}
