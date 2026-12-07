/*
 * XREFs of ?_GetEditText@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?_RemoveCompletion@CAutoComplete@@IEAAXXZ
 *     ?Length@CComBSTR@ATL@@QEBAIXZ
 *     ?SetStr@@YAHPEAPEAGPEBG@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

void __fastcall CAutoComplete::_GetEditText(CAutoComplete *this)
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

  CAutoComplete::_RemoveCompletion((HWND *)this);
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 141));
  v4 = 0;
  wParam = 0LL;
  v5 = WindowTextLengthW;
  v6 = WindowTextLengthW;
  if ( *((_QWORD *)this + 179) )
  {
    SendMessageW(*((HWND *)this + 141), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam + 4);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
    {
      v4 = HIDWORD(wParam) == v5;
    }
    v6 = v5 + ATL::CComBSTR::Length((OLECHAR **)this + 180);
  }
  v7 = (LPWSTR *)((char *)this + 1152);
  if ( !*((_QWORD *)this + 144) )
  {
    goto LABEL_6;
  }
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
    _AllocArray<unsigned short,CTLocalAllocPolicy>(v3, 64, (unsigned int)(v6 + 1042), (_QWORD *)this + 144);
  }
  if ( *v7 )
  {
    if ( !GetWindowTextW(*((HWND *)this + 141), *v7, v5 + 1) )
    {
      **v7 = 0;
    }
    v8 = (unsigned __int16 **)((char *)this + 1440);
    if ( ATL::CComBSTR::Length((OLECHAR **)this + 180) )
    {
      if ( v4 )
      {
        *(_WORD *)(*((_QWORD *)this + 144) + 2LL * (int)wParam) = 0;
        v5 = wParam;
      }
      v9 = 0;
      if ( **v8 == 32 && (!v5 || *(_WORD *)(*((_QWORD *)this + 144) + 2LL * v5 - 2) == 32) )
      {
        v9 = 1;
      }
      v10 = *v8 + 1;
      if ( !v9 )
      {
        v10 = *v8;
      }
      StringCchCatW(*((unsigned __int16 **)this + 144), *((unsigned int *)this + 290), v10);
    }
  }
  else
  {
    *((_DWORD *)this + 290) = 0;
  }
}
