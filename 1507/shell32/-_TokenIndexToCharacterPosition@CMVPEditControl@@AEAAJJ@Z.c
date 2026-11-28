/*
 * XREFs of ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180376540
 * Callers:
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x180373500 (-_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z.c)
 *     ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z @ 0x180373800 (-_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x180376170 (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180376624 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18037365C (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_TokenIndexToCharacterPosition(HWND *this, int a2)
{
  HWND v4; // rdi
  LONG WindowTextLengthW; // ebx
  struct _charrange v7; // [rsp+20h] [rbp-88h] BYREF
  int v8; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v9[19]; // [rsp+34h] [rbp-74h] BYREF

  if ( a2 >= (*(int (__fastcall **)(HWND))(*(_QWORD *)this[49] + 32LL))(this[49]) )
  {
    WindowTextLengthW = GetWindowTextLengthW(this[44]);
    if ( *((char *)this + 704) < 0 )
    {
      CMVPEditControl::_GetPromptCharRange((CMVPEditControl *)this, &v7);
      if ( WindowTextLengthW >= v7.cpMin )
        return (unsigned int)v7.cpMin;
    }
  }
  else
  {
    memset_0(v9, 0, 0x44uLL);
    v4 = this[49];
    v8 = 72;
    (*(void (__fastcall **)(HWND, _QWORD, int *, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, (unsigned int)a2, &v8, 0LL);
    return v9[0];
  }
  return (unsigned int)WindowTextLengthW;
}
