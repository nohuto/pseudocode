/*
 * XREFs of LdrIsEnclaveAddress
 * Callers:
 *     RtlGuardCheckImageBase
 * Callees:
 *     LdrpObtainLockedEnclave
 *     LdrpUnlockAndDereferenceEnclave
 *     ZwQueryVirtualMemory
 */

char __fastcall LdrIsEnclaveAddress(PVOID BaseAddress)
{
  __int64 *v2; // rax
  char *v3; // rdi
  bool v4; // bl
  __int64 v5; // rax
  _DWORD MemoryInformation[14]; // [rsp+30h] [rbp-38h] BYREF

  memset(MemoryInformation, 0, 48);
  v2 = LdrpObtainLockedEnclave((unsigned __int64)BaseAddress, 0);
  v3 = (char *)v2;
  if ( v2 )
  {
    v4 = 0;
    if ( *((_DWORD *)v2 + 14) == 16 )
    {
      v5 = v2[14];
      if ( v5 )
      {
        if ( BaseAddress == *(PVOID *)(v5 + 184)
          && ZwQueryVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               BaseAddress,
               MemoryRegionInformationEx,
               MemoryInformation,
               0x30uLL,
               0LL) >= 0 )
        {
          v4 = (MemoryInformation[3] & 0x40) != 0;
        }
      }
    }
    LdrpUnlockAndDereferenceEnclave(v3);
    LOBYTE(v2) = v4;
  }
  return (char)v2;
}
