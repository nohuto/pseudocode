/*
 * XREFs of RtlResetStackOverflow
 * Callers:
 *     EtwpCheckForEnoughStackSpace
 *     EtwpWriteToPrivateBuffers
 *     RtlQueryWnfStateDataWithExplicitScope
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     ZwAllocateVirtualMemory
 *     ZwProtectVirtualMemory
 *     ZwQueryVirtualMemory
 */

int RtlResetStackOverflow()
{
  _OWORD *v0; // rax
  unsigned __int64 v1; // rdx
  ULONG_PTR v2; // rax
  ULONG_PTR v3; // rcx
  ULONG_PTR v4; // r8
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-49h] BYREF
  ULONG OldProtection; // [rsp+38h] [rbp-41h] BYREF
  PVOID v8; // [rsp+40h] [rbp-39h] BYREF
  _OWORD BaseAddress[3]; // [rsp+48h] [rbp-31h] BYREF
  _BYTE SystemInformation[8]; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+Fh]

  v8 = 0LL;
  OldProtection = 0;
  RegionSize = 0LL;
  memset(BaseAddress, 0, sizeof(BaseAddress));
  memset_thunk_772440563353939046(SystemInformation, 0, 0x40uLL);
  LODWORD(v0) = ZwQueryVirtualMemory(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  BaseAddress,
                  MemoryBasicInformation,
                  BaseAddress,
                  0x30uLL,
                  0LL);
  if ( (int)v0 >= 0 )
  {
    NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
    v1 = ~(unsigned __int64)(v11 - 1);
    v2 = v1 & (NtCurrentTeb()->GuaranteedStackBytes + v11 - 1LL);
    RegionSize = v2;
    if ( v2 )
    {
      v3 = v2 + v11;
      RegionSize = v3;
    }
    else
    {
      v3 = 0LL;
    }
    v4 = 3 * v11;
    if ( v3 >= v4 )
    {
      v4 = v3;
    }
    else
    {
      RegionSize = 3 * v11;
    }
    v0 = BaseAddress;
    v8 = (PVOID)(((unsigned __int64)BaseAddress & v1) - v4);
    if ( (unsigned __int64)v8 >= *((_QWORD *)&BaseAddress[0] + 1) + (unsigned __int64)(17 * v11) )
    {
      LODWORD(v0) = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v8, 0LL, &RegionSize, 0x1000u, 4u);
      if ( (int)v0 >= 0 )
      {
        LODWORD(v0) = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v8, &RegionSize, 0x104u, &OldProtection);
      }
    }
  }
  return (int)v0;
}
