/*
 * XREFs of ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
          (const unsigned __int16 **)this,
          *((char **)this + 77),
          *((unsigned __int16 **)this + 74));
        CMVPEditControl::_RespondToNewFreeText(this);
        *((_QWORD *)this + 84) = 0LL;
      }
      if ( *((_DWORD *)this + 152) )
      {
        CMVPEditControl::_GetTokenSelRange((HWND *)this, (struct _charrange *)this + 56);
      }
      CMVPEditControl::_UpdatePromptString((HWND *)this);
      CMVPEditControl::_CorrectPosLanguageOption((HWND *)this);
    }
    v2 = *((_QWORD *)this + 50);
    *((_QWORD *)this + 76) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
    *((_BYTE *)this + 696) &= ~2u;
  }
}
