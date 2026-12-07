/*
 * XREFs of ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?SetOptions@CAutoComplete@@UEAAJK@Z
 * Callees:
 *     ?Release@CAutoComplete@@UEAAKXZ
 *     __security_check_cookie
 *     DelayLoadCC
 *     memset_0
 *     SHActivateContext
 *     SHDeactivateContext
 */

void __fastcall CAutoComplete::_SeeWhatsEnabled(CAutoComplete *this)
{
  __int64 v2; // rax
  HCURSOR CursorW; // rax
  HINSTANCE hInstance; // rbx
  HWND hWndParent; // r14
  int nHeight; // r15d
  HWND Window; // rbx
  HWND v8; // rcx
  ULONG_PTR ulCookie[2]; // [rsp+60h] [rbp-49h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-39h] BYREF

  v2 = *((_QWORD *)this + 160);
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    if ( v2 )
    {
      return;
    }
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CAutoComplete::s_DropDownWndProc;
    WndClass.hInstance = g_hinst;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    WndClass.hbrBackground = (HBRUSH)6;
    WndClass.hCursor = CursorW;
    WndClass.lpszClassName = L"Auto-Suggest Dropdown";
    WndClass.style = 133120;
    RegisterClassW(&WndClass);
    _InterlockedIncrement((volatile signed __int32 *)this + 16);
    hInstance = g_hinst;
    hWndParent = (HWND)*((_QWORD *)this + 192);
    nHeight = *((_DWORD *)this + 353);
    ulCookie[0] = 0LL;
    if ( !SHActivateContext(ulCookie) )
    {
      *((_QWORD *)this + 160) = 0LL;
LABEL_5:
      CAutoComplete::Release(this);
      return;
    }
    if ( g_hActCtx != (HANDLE)-3LL )
    {
      DelayLoadCC();
    }
    Window = CreateWindowExW(
               0x8Cu,
               L"Auto-Suggest Dropdown",
               L"Internet Explorer",
               0x82800000,
               0,
               0,
               100,
               nHeight,
               hWndParent,
               0LL,
               hInstance,
               this);
    SHDeactivateContext(ulCookie[0]);
    *((_QWORD *)this + 160) = Window;
    if ( !Window )
    {
      goto LABEL_5;
    }
    *((_DWORD *)this + 313) &= ~4u;
  }
  else if ( v2 )
  {
    v8 = (HWND)*((_QWORD *)this + 161);
    if ( v8 )
    {
      DestroyWindow(v8);
    }
    DestroyWindow(*((HWND *)this + 160));
  }
}
