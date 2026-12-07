/*
 * XREFs of ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z
 * Callers:
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z
 *     ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z
 * Callees:
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CMVPEditControl::_TokenIndexToCharacterPosition(HWND *this, int a2)
{
  HWND v4; // rcx
  LONG WindowTextLengthW; // ebx
  struct _charrange v7; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v8[20]; // [rsp+40h] [rbp-68h] BYREF

  if ( a2 >= (*(int (__fastcall **)(HWND))(*(_QWORD *)this[49] + 32LL))(this[49]) )
  {
    WindowTextLengthW = GetWindowTextLengthW(this[44]);
    if ( *((char *)this + 696) < 0 )
    {
      v7 = 0LL;
      CMVPEditControl::_GetPromptCharRange((CMVPEditControl *)this, &v7);
      if ( WindowTextLengthW >= v7.cpMin )
      {
        return (unsigned int)v7.cpMin;
      }
    }
  }
  else
  {
    memset_0(v8, 0, 0x48uLL);
    v4 = this[49];
    v8[0] = 72;
    (*(void (__fastcall **)(HWND, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, (unsigned int)a2, v8, 0LL);
    return (unsigned int)v8[1];
  }
  return (unsigned int)WindowTextLengthW;
}
