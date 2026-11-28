/*
 * XREFs of ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x1803743C4
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180375864 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x180371B84 (-_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180373874 (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x180373BE0 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x18037630C (-_RespondToTextChange@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180376B6C (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180376CF4 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 */

void __fastcall CMVPEditControl::_OnDetectedChanges(CMVPEditControl *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi

  if ( *((_DWORD *)this + 155) || *((_DWORD *)this + 154) )
  {
    v2 = *((_QWORD *)this + 50);
    *((_BYTE *)this + 704) |= 2u;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 144LL))(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 160LL))(*((_QWORD *)this + 50));
    if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
    {
      if ( *((_DWORD *)this + 155) )
        CMVPEditControl::_RespondToTextChange(this);
      if ( *((_DWORD *)this + 154) )
        CMVPEditControl::_GetTokenSelRange((HWND *)this, (struct _charrange *)this + 56);
      CMVPEditControl::_UpdatePromptString(this);
      CMVPEditControl::_CorrectPosLanguageOption(this);
    }
    if ( (*((_BYTE *)this + 704) & 0x20) == 0 )
      CMVPEditControl::_UpdateToMCComplete(this);
    v3 = *((_QWORD *)this + 50);
    *((_DWORD *)this + 155) = 0;
    *((_DWORD *)this + 154) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
    *((_BYTE *)this + 704) &= ~2u;
  }
}
