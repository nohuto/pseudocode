/*
 * XREFs of ?_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z @ 0x18034C180
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ @ 0x18013BF0C (-_IsSearchOnTextFilter@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_WordwheelHasMeaningfullyChanged(
        CDefView *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v6; // r8
  unsigned int v7; // ebx
  _WORD *v8; // rax
  const WCHAR *v9; // r8

  if ( !*a3 && *a2 && (unsigned int)CDefView::_IsSearchOnTextFilter((struct IViewSettings **)this) )
    return 0;
  if ( *a3
    && (v6 = (const WCHAR *)*((_QWORD *)this + 147)) != 0LL
    && *v6
    && CompareStringOrdinal(a3, -1, v6, -1, 0) == 2 )
  {
    return 0;
  }
  else
  {
    v7 = 0;
    if ( *a2 || (v8 = (_WORD *)*((_QWORD *)this + 147)) != 0LL && *v8 )
    {
      v9 = (const WCHAR *)*((_QWORD *)this + 147);
      if ( !v9 || CompareStringOrdinal(a2, -1, v9, -1, 0) != 2 || *((_QWORD *)this + 147) && !*a2 )
        return 1;
    }
  }
  return v7;
}
