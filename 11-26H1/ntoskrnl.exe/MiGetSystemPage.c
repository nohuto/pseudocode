/*
 * XREFs of MiGetSystemPage
 * Callers:
 *     MiGetPageForHeader
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPage
 *     MiWaitForFreePage
 */

__int64 __fastcall MiGetSystemPage(__int64 a1, int a2, __int64 a3)
{
  int v3; // r9d
  BOOL v6; // edi
  unsigned int v7; // ebx
  __int64 Page; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a3 + 8);
  v6 = a2 != 0;
  v7 = v3 ^ (unsigned __int8)(_InterlockedExchangeAdd(*(volatile signed __int32 **)a3, 1u) ^ v3);
  while ( 1 )
  {
    Page = MiGetPage(a1, v7, (unsigned int)(v6 + 48));
    if ( Page != -1 )
    {
      break;
    }
    if ( KeGetCurrentIrql() == 2 || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
    {
      return 0LL;
    }
    MiWaitForFreePage(a1, 0);
  }
  v10 = 48 * Page - 0x220000000000LL;
  if ( a2 )
  {
    CurrentIrql = 17;
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v13);
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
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
      LOBYTE(v9) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
    }
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v13);
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
  }
  *(_QWORD *)(v10 + 24) &= 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(CurrentIrql);
  }
  return v10;
}
