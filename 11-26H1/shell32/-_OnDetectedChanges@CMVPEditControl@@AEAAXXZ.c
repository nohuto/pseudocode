/*
 * XREFs of ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x18043DBEC
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18043EF58 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x18043BAEC (-_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043D12C (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18043D34C (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x18043F724 (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x18043F8E4 (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180440184 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804402E0 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMVPEditControl::_OnDetectedChanges(CMVPEditControl *this)
{
  __int64 v2; // rcx

  if ( *((_DWORD *)this + 153) || *((_DWORD *)this + 152) )
  {
    *((_BYTE *)this + 696) |= 2u;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(*((_QWORD *)this + 50), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 160LL))(*((_QWORD *)this + 50));
    if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
    {
      if ( *((_DWORD *)this + 153) )
      {
        CMVPEditControl::_UpdateCurrentText(this);
        CMVPEditControl::_RespondToDelimiter(
          this,
          *((const unsigned __int16 **)this + 77),
          *((const unsigned __int16 **)this + 74));
        CMVPEditControl::_RespondToNewFreeText(this);
        *((_QWORD *)this + 84) = 0LL;
      }
      if ( *((_DWORD *)this + 152) )
        CMVPEditControl::_GetTokenSelRange((HWND *)this, (struct _charrange *)this + 56);
      CMVPEditControl::_UpdatePromptString(this);
      CMVPEditControl::_CorrectPosLanguageOption(this);
    }
    v2 = *((_QWORD *)this + 50);
    *((_QWORD *)this + 76) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
    *((_BYTE *)this + 696) &= ~2u;
  }
}
