/*
 * XREFs of ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindIDListbyFilterFlags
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
