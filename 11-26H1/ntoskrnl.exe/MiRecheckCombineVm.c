/*
 * XREFs of MiRecheckCombineVm
 * Callers:
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 * Callees:
 *     MiCombineCandidate
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetTopLevelPfn
 */

_BOOL8 __fastcall MiRecheckCombineVm(_QWORD *a1, char a2, const __m128i *a3, struct _LIST_ENTRY **a4)
{
  int v6; // eax
  __int64 TopLevelPfn; // rax
  __int64 v8; // rdx
  PEPROCESS PageTablePfnBuddyRaw; // rax
  const __m128i *v10; // r8

  v6 = MiCombineCandidate(a1, a2, a3);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( v6 == 2 )
  {
    return a4 == (struct _LIST_ENTRY **)&unk_140E37440;
  }
  TopLevelPfn = MiGetTopLevelPfn((ULONG_PTR)a3);
  PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn, v8, TopLevelPfn);
  if ( v10 != a3 )
  {
    _InterlockedAnd64(&v10[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  }
  return a4 == &PageTablePfnBuddyRaw[2].ReadyListHead.Blink;
}
