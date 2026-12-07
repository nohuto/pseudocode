/*
 * XREFs of MiOutSwapWorkingSet
 * Callers:
 *     MiOutSwapKernelStackPage
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiOutSwapWorkingSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // rdx
  _DWORD v12[2]; // [rsp+20h] [rbp-91h] BYREF
  char v13; // [rsp+29h] [rbp-88h]
  __int64 v14; // [rsp+40h] [rbp-71h]
  __int64 v15; // [rsp+48h] [rbp-69h]
  __int64 v16; // [rsp+50h] [rbp-61h]
  void *v17; // [rsp+C8h] [rbp+17h]
  __int64 v18; // [rsp+D8h] [rbp+27h]

  memset_0(v12, 0, 0xC0uLL);
  v18 = a5;
  v17 = &MiOutSwapWorkingSetPte;
  v9 = *(_DWORD *)(a1 + 184);
  v14 = a1;
  v12[0] = 69;
  if ( (v9 & 0xF) != 0 )
  {
    v13 = 17;
  }
  else
  {
    result = *(unsigned int *)(a2 + 48);
    if ( (result & 1) != 0 )
    {
      return result;
    }
    v12[0] |= 2u;
    v15 = a3;
    v16 = a4;
    v13 = MiLockWorkingSetShared(a1);
  }
  MiWalkPageTables((__int64)v12);
  result = *(unsigned int *)(a1 + 184);
  if ( (result & 0xF) == 0 )
  {
    LOBYTE(v11) = v13;
    return MiUnlockWorkingSetShared(a1, v11);
  }
  return result;
}
