/*
 * XREFs of ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x180376A78
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803754F8 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x180371E7C (-_DetectUserChanges@CMVPEditControl@@AEAAJXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x180373BE0 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180376B6C (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180376CF4 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 */

void __fastcall CMVPEditControl::_UpdateOnSelChange(CMVPEditControl *this)
{
  char v1; // al
  __int64 v3; // rdi

  v1 = *((_BYTE *)this + 704);
  if ( (v1 & 3) == 0 )
  {
    v3 = *((_QWORD *)this + 50);
    *((_BYTE *)this + 704) = v1 | 2;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 144LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 160LL))(*((_QWORD *)this + 50));
    CMVPEditControl::_DetectUserChanges(this);
    if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
      CMVPEditControl::_UpdatePromptString(this);
    if ( (*((_BYTE *)this + 704) & 0x20) == 0 )
      CMVPEditControl::_UpdateToMCComplete(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 168LL))(*((_QWORD *)this + 50));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
    *((_BYTE *)this + 704) &= ~2u;
  }
}
