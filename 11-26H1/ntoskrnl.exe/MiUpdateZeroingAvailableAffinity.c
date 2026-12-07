/*
 * XREFs of MiUpdateZeroingAvailableAffinity
 * Callers:
 *     MiAssignBackgroundZeroThreadToProcessor
 *     MiInitializeEngineWorkAffinity
 * Callees:
 *     <none>
 */

void __fastcall MiUpdateZeroingAvailableAffinity(__int64 a1, _QWORD *a2, __int64 *a3, int a4)
{
  __int64 v4; // rbx
  unsigned int i; // r10d
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax

  v4 = *(_QWORD *)(a1 + 80);
  for ( i = 0; i < *(_DWORD *)(v4 + 16); ++i )
  {
    if ( *((_WORD *)a3 + 4) == *(_WORD *)(a1 + 104) && (!*(_BYTE *)(v4 + 39) || *(_QWORD *)(*a2 + 16LL * i)) )
    {
      v7 = *a3;
      v8 = *(_QWORD *)(a1 + 96);
      if ( a4 )
      {
        v9 = v7 & ~v8;
      }
      else
      {
        v9 = v7 | v8;
      }
      *a3 = v9;
      return;
    }
    a3 += 2;
  }
}
