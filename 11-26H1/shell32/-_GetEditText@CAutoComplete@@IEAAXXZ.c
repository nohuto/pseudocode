/*
 * XREFs of ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x180048D3C
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x180048F14 (-_RemoveCompletion@CAutoComplete@@IEAAXXZ.c)
 *     ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x180048F5C (-Length@CComBSTR@ATL@@QEBAIXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180084478 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_GetEditText(HWND *this)
{
  int WindowTextLengthW; // eax
  __int64 v3; // rcx
  bool v4; // r14
  int v5; // esi
  int v6; // ebp
  LPWSTR *v7; // rdi
  unsigned __int16 **v8; // rdi
  char v9; // r9
  unsigned __int16 *v10; // r8
  WPARAM wParam; // [rsp+20h] [rbp-48h] BYREF

  CAutoComplete::_RemoveCompletion((CAutoComplete *)this);
  WindowTextLengthW = GetWindowTextLengthW(this[141]);
  v4 = 0;
  wParam = 0LL;
  v5 = WindowTextLengthW;
  v6 = WindowTextLengthW;
  if ( this[179] )
  {
    SendMessageW(this[141], 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam + 4);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
      v4 = HIDWORD(wParam) == v5;
    v6 = v5 + ATL::CComBSTR::Length((ATL::CComBSTR *)(this + 180));
  }
  v7 = (LPWSTR *)(this + 144);
  if ( !this[144] )
    goto LABEL_6;
  v3 = (unsigned int)(v6 + 1);
  if ( *((_DWORD *)this + 290) <= (unsigned int)v3 )
  {
    SetStr((unsigned __int16 **)this + 144, 0LL);
    *((_DWORD *)this + 290) = 0;
  }
  if ( !*v7 )
  {
LABEL_6:
    *((_DWORD *)this + 290) = v6 + 1042;
    _AllocArray<unsigned short,CTLocalAllocPolicy>(v3, 64LL, (unsigned int)(v6 + 1042), this + 144);
  }
  if ( *v7 )
  {
    if ( !GetWindowTextW(this[141], *v7, v5 + 1) )
      **v7 = 0;
    v8 = (unsigned __int16 **)(this + 180);
    if ( ATL::CComBSTR::Length((ATL::CComBSTR *)(this + 180)) )
    {
      if ( v4 )
      {
        *((_WORD *)this[144] + (int)wParam) = 0;
        v5 = wParam;
      }
      v9 = 0;
      if ( **v8 == 32 && (!v5 || *((_WORD *)this[144] + v5 - 1) == 32) )
        v9 = 1;
      v10 = *v8 + 1;
      if ( !v9 )
        v10 = *v8;
      StringCchCatW((unsigned __int16 *)this[144], *((unsigned int *)this + 290), v10);
    }
  }
  else
  {
    *((_DWORD *)this + 290) = 0;
  }
}
