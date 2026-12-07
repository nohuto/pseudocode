/*
 * XREFs of MiRecordLargePageCandidate
 * Callers:
 *     MiInsertFreeZeroPage
 *     MiProcessLargeCoalesceBitmapCandidates
 *     MiUpdateLargePageCandidates
 *     MiUpdateLargePageCandidateValue
 * Callees:
 *     KeSetEvent
 *     MiPageToNode
 */

__int64 __fastcall MiRecordLargePageCandidate(__int64 a1, ULONG_PTR a2, unsigned int a3, char a4)
{
  __int64 v5; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  ULONG_PTR v11; // r8
  __int64 v12; // rbx

  v5 = a3;
  v8 = 56320LL * (unsigned int)MiPageToNode(a2);
  if ( (_DWORD)v5 == 2 )
  {
    v9 = v8 + qword_140E38090;
  }
  else
  {
    v9 = v8 + *(_QWORD *)(a1 + 16);
  }
  if ( (a4 & 1) != 0 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(v9 + 8 * v5 + 56216));
    return 0LL;
  }
  else
  {
    _InterlockedAdd64((volatile signed __int64 *)(v8 + *(_QWORD *)(a1 + 16) + 8 * v5 + 56240), 1uLL);
    if ( (a4 & 2) == 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 8 * v5 + 56216), 1uLL);
    }
    v11 = a2 >> MiLargePageCoalesceCandidateBitmapShifts[v5];
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 16 * (v5 + 1049)) + 4 * (v11 >> 5)), 1 << (v11 & 0x1F));
    v12 = a1 + 48 * v5;
    if ( (a4 & 8) == 0 && !*(_DWORD *)(a1 + 48 * v5 + 16868) )
    {
      KeSetEvent((PRKEVENT)(v12 + 16864), 0, 0);
    }
    return v12 + 16864;
  }
}
