/*
 * XREFs of ?s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z @ 0x180540114
 * Callers:
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180236E84 (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotifySubclassWndProc::s_DestroyRegisterData(LPITEMIDLIST *a1, void *a2)
{
  if ( a1 )
  {
    ILFree(*a1);
    if ( a2 )
      (*(void (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)a2 + 16LL))(a2, a1[2]);
  }
  return 1LL;
}
