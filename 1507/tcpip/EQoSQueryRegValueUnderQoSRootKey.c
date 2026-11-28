/*
 * XREFs of EQoSQueryRegValueUnderQoSRootKey @ 0x1C01EA0D0
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C01EA4A8 (EQoSpProcessAppMarkingSettings.c)
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C01EA558 (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x1C01E9F0C (EQoSOpenMachinePolicyRootKey.c)
 */

__int64 __fastcall EQoSQueryRegValueUnderQoSRootKey(
        const WCHAR *a1,
        unsigned int a2,
        void *a3,
        _BYTE *a4,
        _DWORD *ResultLength,
        _DWORD *a6)
{
  _DWORD *v6; // r15
  _DWORD *v7; // r12
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  _DWORD *PoolWithTag; // rdi
  NTSTATUS v13; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+58h] BYREF

  v6 = ResultLength;
  v7 = a6;
  KeyHandle = 0LL;
  *a4 = 0;
  *v6 = 0;
  *v7 = 0;
  v10 = EQoSOpenMachinePolicyRootKey(&KeyHandle);
  v11 = v10;
  if ( v10 >= 0 )
  {
    DestinationString.Length = 0;
    LODWORD(ResultLength) = 0;
    *(_QWORD *)&DestinationString.MaximumLength = 0LL;
    *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
    HIWORD(DestinationString.Buffer) = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a2 + 12, 0x70535145u);
    if ( PoolWithTag )
    {
      RtlInitUnicodeString(&DestinationString, a1);
      memset(PoolWithTag, 0, a2 + 12);
      v13 = ZwQueryValueKey(
              KeyHandle,
              &DestinationString,
              KeyValuePartialInformation,
              PoolWithTag,
              a2 + 12,
              (PULONG)&ResultLength);
      v11 = v13;
      if ( v13 >= 0 )
      {
        if ( PoolWithTag[2] <= a2 )
        {
          memmove(a3, PoolWithTag + 3, (unsigned int)PoolWithTag[2]);
          *v7 = PoolWithTag[2];
          *v6 = PoolWithTag[1];
          *a4 = 1;
        }
        else
        {
          v11 = -2147483643;
        }
      }
      else if ( v13 == -1073741772 || v13 == -1073741766 )
      {
        v11 = 0;
      }
      ExFreePoolWithTag(PoolWithTag, 0x70535145u);
    }
    else
    {
      v11 = -1073741801;
    }
  }
  else if ( v10 == -1073741772 || v10 == -1073741766 )
  {
    v11 = 0;
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return v11;
}
