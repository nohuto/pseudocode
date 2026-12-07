/*
 * XREFs of HwDebugInitializeRegistryDebugRegisters
 * Callers:
 *     HwDebugDiagnosticRegistryHandler
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 *     HwDebugInitializeRegistryDebugRegister
 *     HwDebugSetKeyNotification
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall HwDebugInitializeRegistryDebugRegisters(int a1)
{
  __int64 v1; // r15
  const WCHAR *v2; // rdx
  unsigned int v3; // esi
  _QWORD *Pool2; // rdi
  int v5; // ebx
  USHORT v6; // r9
  ULONG i; // r14d
  unsigned int v8; // eax
  unsigned int j; // r14d
  _QWORD *v10; // r12
  unsigned int k; // r15d
  void *v12; // rcx
  HANDLE KeyHandle; // [rsp+30h] [rbp-69h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-49h] BYREF
  _OWORD KeyInformation[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+7h]

  v1 = a1;
  v2 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor\\HwDebugRegisters";
  ResultLength = 0;
  v19 = 0LL;
  KeyHandle = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v3 = 0;
  Pool2 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( a1 )
  {
    v2 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\HwDebugRegisters";
  }
  RtlInitUnicodeString(&DestinationString, v2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (_DWORD)v1 == 1 )
  {
    v5 = HwDebugSetKeyNotification(&ObjectAttributes);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_23;
      }
      v6 = 12;
      goto LABEL_7;
    }
  }
  v5 = ZwOpenKey(&KeyHandle, (ACCESS_MASK)KEY_READ, &ObjectAttributes);
  if ( v5 >= 0 )
  {
    v5 = ZwQueryKey(KeyHandle, KeyCachedInformation, KeyInformation, (ULONG)40, &ResultLength);
    if ( v5 >= 0 )
    {
      if ( HIDWORD(KeyInformation[0]) )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(40 * HIDWORD(KeyInformation[0])), (ULONG)1919119952);
        if ( Pool2 )
        {
          for ( i = 0; (unsigned int)i < HIDWORD(KeyInformation[0]); v3 = v8 )
          {
            v5 = HwDebugInitializeRegistryDebugRegister(KeyHandle, i, (__int64)&Pool2[5 * v3]);
            v8 = v3 + 1;
            if ( v5 < 0 )
            {
              v8 = v3;
            }
            ++i;
          }
          LOBYTE(Globals[2 * v1 + 297]) = v3;
          if ( v3 )
          {
            Globals[2 * v1 + 298] = (__int64)Pool2;
            Pool2 = 0LL;
          }
        }
        else
        {
          v5 = -1073741670;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)4,
              0xEu,
              (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids);
          }
        }
      }
      else
      {
        v5 = 0;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 13;
LABEL_7:
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        v6,
        (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
        v5);
    }
  }
LABEL_23:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Pool2 )
  {
    for ( j = 0; j < v3; ++j )
    {
      v10 = (_QWORD *)Pool2[5 * j + 3];
      if ( v10 )
      {
        for ( k = 0; k < LOBYTE(Pool2[5 * j + 2]); ++k )
        {
          v12 = (void *)v10[2 * k];
          if ( v12 )
          {
            ExFreePoolWithTag(v12, (ULONG)1919119952);
          }
        }
        ExFreePoolWithTag(v10, (ULONG)1919119952);
      }
    }
    ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  }
  return (unsigned int)v5;
}
