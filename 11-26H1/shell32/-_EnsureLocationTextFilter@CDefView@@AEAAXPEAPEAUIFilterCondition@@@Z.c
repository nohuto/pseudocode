/*
 * XREFs of ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x1801CC498
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801D25A4 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x1800823A8 (FindIDListbyFilterFlags.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_EnsureLocationTextFilter(CDefView *this, IUnknown **a2)
{
  char *v2; // rsi

  v2 = (char *)this + 1176;
  *a2 = 0LL;
  if ( !*((_QWORD *)this + 147)
    && !*((_DWORD *)this + 302)
    && *((_QWORD *)this + 79)
    && (int)FindIDListbyFilterFlags(*((IUnknown **)this + 102), (__int64)a2, 0LL, a2) >= 0 )
  {
    *((_DWORD *)this + 302) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, char *))(*a2)->lpVtbl[2].Release)(*a2, 0LL, v2);
  }
}
