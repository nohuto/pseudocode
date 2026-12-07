/*
 * XREFs of LdrDeleteEnclave
 * Callers:
 *     <none>
 * Callees:
 *     LdrpDeleteEnclave
 *     LdrpLogVsmEnclaveLdrDeleteEnclaveTelemetry
 *     LdrpObtainLockedEnclave
 *     LdrpUnlockAndDereferenceEnclave
 *     ZwFreeVirtualMemory
 */

NTSTATUS LdrDeleteEnclave(PVOID BaseAddress)
{
  __int64 *v1; // rax
  char *v2; // rbp
  int v3; // ebx
  NTSTATUS v4; // edi
  char *v5; // rsi
  PVOID BaseAddressa; // [rsp+40h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp+10h] BYREF

  BaseAddressa = BaseAddress;
  RegionSize = 0LL;
  v1 = LdrpObtainLockedEnclave((unsigned __int64)BaseAddress, 1);
  v2 = (char *)v1;
  if ( !v1 )
  {
    v5 = 0LL;
LABEL_7:
    RegionSize = 0LL;
    v4 = ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddressa, &RegionSize, 0x8000u);
    goto LABEL_8;
  }
  v3 = *((_DWORD *)v1 + 14);
  v4 = LdrpDeleteEnclave((PVOID *)v1);
  LdrpUnlockAndDereferenceEnclave(v2);
  v5 = 0LL;
  if ( v3 == 16 )
  {
    v5 = v2;
  }
  if ( v4 >= 0 )
  {
    goto LABEL_7;
  }
LABEL_8:
  if ( v5 )
  {
    LdrpLogVsmEnclaveLdrDeleteEnclaveTelemetry(v4);
  }
  return v4;
}
