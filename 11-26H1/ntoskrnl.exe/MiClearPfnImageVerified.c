/*
 * XREFs of MiClearPfnImageVerified
 * Callers:
 *     MiCopyPage
 *     MiDeleteClusterPage
 *     MiDeleteSectionCluster
 *     MiGatherMappedPages
 *     MiInsertFreeZeroPage
 *     MiInsertPageLockBadList
 *     MiPrepareLargePageSubPageForFree
 *     MiProbeLeafPteAccess
 *     MiTradeBootImagePage
 *     MiTradePageReleaseLocks
 *     MmChangeImageProtection
 * Callees:
 *     KeSetPagePrivilege
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPagePrivilege
 *     MiSetPfnIdentity
 */

char __fastcall MiClearPfnImageVerified(ULONG_PTR a1, char a2)
{
  char result; // al
  unsigned __int8 CurrentIrql; // di
  int v6; // r14d
  int PagePrivilege; // eax
  char v8; // r8
  __int16 v9; // ax
  __int16 v10; // r9
  __int64 v11; // rdx
  __int128 v12[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+8h] BYREF

  result = (*(_QWORD *)(a1 + 40) >> 60) & 7;
  v12[0] = 0LL;
  if ( result == 3 )
  {
    CurrentIrql = 17;
    v6 = a2 & 4;
    if ( (a2 & 4) == 0 )
    {
      if ( (a2 & 0x40) != 0 )
      {
        v13 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v13);
          }
          while ( *(__int64 *)(a1 + 24) < 0 );
        }
      }
      else
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        v13 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v13);
          }
          while ( *(__int64 *)(a1 + 24) < 0 );
        }
      }
    }
    if ( (a2 & 8) != 0 )
    {
      PagePrivilege = MiGetPagePrivilege(a1, 1, (unsigned __int64)v12);
      v8 = PagePrivilege;
      if ( PagePrivilege )
      {
        v9 = 32;
        if ( (v8 & 0x20) != 0 )
        {
          v9 = 256;
          v10 = 260;
        }
        else if ( (a2 & 0x10) != 0 )
        {
          v10 = 36;
        }
        else
        {
          v9 = 16;
          v10 = 20;
        }
        if ( (a2 & 1) == 0 )
        {
          v10 = v9;
        }
        if ( (int)KeSetPagePrivilege((__int64)(a1 + 0x220000000000LL) / 48, 0LL, v12, v10) < 0 )
        {
          KeBugCheckEx(0x1Au, 0x5150BuLL, (__int64)(a1 + 0x220000000000LL) / 48, 0LL, 0LL);
        }
      }
    }
    result = MiSetPfnIdentity(a1, 0);
    if ( !v6 )
    {
      result = -1;
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v11) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
  }
  return result;
}
