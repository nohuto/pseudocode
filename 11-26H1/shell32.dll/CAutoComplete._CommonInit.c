/*
 * XREFs of ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z
 * Callers:
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ
 *     ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z
 *     ?Cleanup@CAutoComplete@@IEAAXXZ
 *     __security_check_cookie
 *     GetWindowSubclass
 *     SetWindowSubclass
 */

__int64 __fastcall CAutoComplete::_CommonInit(CAutoComplete *this, HWND a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  _DWORD *v8; // rax
  bool v9; // al
  LRESULT v10; // rax
  HWND v11; // rcx
  UINT v12; // eax
  bool v13; // zf
  unsigned int v14; // edi
  HWND v16; // rcx
  UINT_PTR v17; // r8
  HWND Parent; // rsi
  DWORD_PTR pdwRefData; // [rsp+30h] [rbp-68h] BYREF
  WCHAR ClassName[32]; // [rsp+38h] [rbp-60h] BYREF

  if ( *((_QWORD *)this + 141) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v8 = operator new(0x30uLL);
    pdwRefData = (DWORD_PTR)v8;
    if ( v8 )
    {
      v8[2] = 1;
      *(_QWORD *)v8 = &CACJobManager::`vftable';
      *((_QWORD *)v8 + 2) = a2;
    }
    *((_QWORD *)this + 9) = v8;
    if ( v8 )
    {
      *((_QWORD *)this + 141) = a2;
      *((_DWORD *)this + 353) = 15 * ((unsigned int)GetDialogBaseUnits() >> 16);
      v9 = IsWindowUnicode(*((HWND *)this + 141));
      *((_DWORD *)this + 313) ^= (v9 ^ (unsigned __int8)*((_DWORD *)this + 313)) & 1;
      if ( v9 )
      {
        v10 = SendMessageW(*((HWND *)this + 141), 0xD1u, 0LL, 0LL);
        v11 = (HWND)*((_QWORD *)this + 141);
        *((_QWORD *)this + 158) = v10;
        SendMessageW(v11, 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
      }
      *((_DWORD *)this + 348) = RegisterWindowMessageA("AC_SearchComplete");
      v12 = RegisterWindowMessageA("AC_ItemActivate");
      v13 = *((_DWORD *)this + 348) == 0;
      *((_DWORD *)this + 350) = v12;
      if ( v13 || !v12 )
      {
        v14 = -2147467259;
      }
      else
      {
        v14 = 0;
        CAutoComplete::_SetQuickCompleteStrings(this, a3, a4);
        _InterlockedIncrement((volatile signed __int32 *)this + 16);
        v16 = (HWND)*((_QWORD *)this + 141);
        pdwRefData = 0LL;
        if ( GetWindowSubclass(v16, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, v17, &pdwRefData) )
        {
          CAutoComplete::Cleanup((CAutoComplete *)pdwRefData);
        }
        SetWindowSubclass(*((HWND *)this + 141), (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL, (DWORD_PTR)this);
        CAutoComplete::_SeeWhatsEnabled(this);
        Parent = GetParent(*((HWND *)this + 141));
        if ( GetClassNameW(Parent, ClassName, 30)
          && (CompareStringW(0x7Fu, 1u, ClassName, -1, L"combobox", -1) == 2
           || CompareStringW(0x7Fu, 1u, ClassName, -1, L"comboboxex", -1) == 2) )
        {
          *((_QWORD *)this + 142) = Parent;
        }
      }
      CAutoComplete::_InitTabletTip((LPVOID *)this, *((HWND *)this + 141));
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v14;
}
