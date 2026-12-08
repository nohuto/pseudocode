/*
 * XREFs of MiLockPagesForCacheFlush
 * Callers:
 *     MiChangePageAttributeBatch
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAbortCombineScan
 *     MiAdvanceAttributeChangeCursor
 */

void __fastcall MiLockPagesForCacheFlush(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // si
  int v5; // eax
  _KSCHEDULING_GROUP_POLICY v6; // [rsp+40h] [rbp+8h] BYREF

  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  v2 = *a1;
  if ( v2 != 0x7FFFFFFFFFLL )
  {
    do
    {
      v3 = 48 * (a1[1] + v2) - 0x220000000000LL;
      if ( a1[5] )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
        {
          return;
        }
      }
      else if ( *((_DWORD *)a1 + 16) )
      {
        v6.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v6);
          }
          while ( *(__int64 *)(v3 + 24) < 0 );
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
        v6.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v6);
          }
          while ( *(__int64 *)(v3 + 24) < 0 );
        }
        *((_BYTE *)a1 + 68) = CurrentIrql;
      }
      v5 = *(_DWORD *)(v3 + 32) & 0xC00000;
      if ( v5 != 12582912 )
      {
        *((_DWORD *)a1 + 15) = 1;
        if ( v5 == 0x400000 )
        {
          ++a1[6];
        }
      }
      MiAbortCombineScan(v3);
      ++a1[5];
      MiAdvanceAttributeChangeCursor(a1);
      if ( (a1[5] & 0x3F) == 0 && *((_BYTE *)a1 + 68) < 2u && KeShouldYieldProcessor() )
      {
        break;
      }
      v2 = *a1;
    }
    while ( *a1 != 0x7FFFFFFFFFLL );
  }
}
