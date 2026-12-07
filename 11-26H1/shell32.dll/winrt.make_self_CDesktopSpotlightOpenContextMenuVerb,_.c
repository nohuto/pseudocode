/*
 * XREFs of ??$make_self@VCDesktopSpotlightOpenContextMenuVerb@@$$V@winrt@@YA?AU?$com_ptr@VCDesktopSpotlightOpenContextMenuVerb@@@0@XZ
 * Callers:
 *     CDesktopSpotlightOpenContextMenuVerb_CreateInstance
 * Callees:
 *     ??0?$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V?$tuple@UIExplorerCommand@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::make_self<CDesktopSpotlightOpenContextMenuVerb,>(_QWORD *a1)
{
  _OWORD *v2; // rcx
  __int64 v3; // rcx

  v2 = operator new(0x38uLL);
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
    winrt::impl::producers_base<CDesktopSpotlightNextContextMenuVerb,std::tuple<IExplorerCommand>>::producers_base<CDesktopSpotlightNextContextMenuVerb,std::tuple<IExplorerCommand>>(v2);
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)(v3 + 16) = 1LL;
    *(_OWORD *)(v3 + 24) = 0LL;
    *(_QWORD *)(v3 + 40) = 0LL;
    *(_QWORD *)(v3 + 48) = 7LL;
    *(_WORD *)(v3 + 24) = 0;
    *(_QWORD *)v3 = &winrt::impl::heap_implements<CDesktopSpotlightOpenContextMenuVerb>::`vftable'{for `winrt::impl::producers_base<CDesktopSpotlightOpenContextMenuVerb,std::tuple<IExplorerCommand>>'};
    *(_QWORD *)(v3 + 8) = &winrt::impl::heap_implements<CDesktopSpotlightOpenContextMenuVerb>::`vftable'{for `winrt::impl::root_implements<CDesktopSpotlightOpenContextMenuVerb,IExplorerCommand>'};
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
