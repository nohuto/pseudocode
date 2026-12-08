/*
 * XREFs of MiPurgeSlabEntry
 * Callers:
 *     MiEstablishDefragSlabEntries
 *     MiPurgeSlabEntries
 * Callees:
 *     KeYieldProcessorEx
 *     MiDiscardTransitionPfnEx
 *     MiGetPfnSlabType
 *     MiIsFreeSlabPage
 *     MiUnlinkPageFromListEx
 */

void __fastcall MiPurgeSlabEntry(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rsi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  int v8; // r14d
  int v9; // ebp
  _KSCHEDULING_GROUP_POLICY v10; // [rsp+50h] [rbp+8h] BYREF

  if ( a3 )
  {
    v4 = a3;
    v6 = a1;
    v7 = 48 * a1 - 0x220000000000LL;
    v8 = a4 & 2;
    v9 = a4 & 1;
    do
    {
      if ( v6 > a2 )
      {
        return;
      }
      v10.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v10);
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      if ( v6 <= qword_140E2DB60
        && ((*(_QWORD *)(48 * v6 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0
        && (unsigned int)MiGetPfnSlabType(v7) != 9 )
      {
        if ( (*(_BYTE *)(v7 + 34) & 7) == 2
          && !(unsigned __int16)*(_DWORD *)(v7 + 32)
          && (v8 || (*(_DWORD *)(v7 + 32) & 0x8000000) != 0) )
        {
          MiUnlinkPageFromListEx(v7, 0);
          MiDiscardTransitionPfnEx(v7, 0);
          --v4;
          goto LABEL_12;
        }
        if ( v9 || MiIsFreeSlabPage(v7) )
        {
          goto LABEL_12;
        }
      }
      v4 = 0LL;
LABEL_12:
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v7 += 48LL;
      ++v6;
    }
    while ( v4 );
  }
}
