/*
 * XREFs of ?_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ @ 0x1804457D4
 * Callers:
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x1804447EC (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z @ 0x180445488 (-_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::_GetDelayedExpandMsg(CPropertyControlBase *this)
{
  if ( !*((_DWORD *)this + 76) )
    *((_DWORD *)this + 76) = RegisterWindowMessageW(L"DelayedExpand");
  return *((unsigned int *)this + 76);
}
