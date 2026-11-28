/*
 * XREFs of ?_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ @ 0x18051F9F4
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CLibraryPropHandler::_EnsureExplorerBrowser(CLibraryPropHandler *this)
{
  HRESULT result; // eax
  char *v2; // rbx
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  HWND v5; // rcx
  HWND DlgItem; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v10[2]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  result = 0;
  v2 = (char *)this + 336;
  if ( !*((_QWORD *)this + 42) )
  {
    result = SHCoCreateInstance(
               0LL,
               &CLSID_ExplorerBrowser,
               0LL,
               &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
               (void **)this + 42);
    if ( result >= 0 )
    {
      v4 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v2;
      v9 = 0LL;
      if ( (**v4)(v4, &GUID_3cc974d2_b302_4d36_ad3e_06d93f695d3f, &v9) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, 4LL, 4LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      v5 = (HWND)*((_QWORD *)this + 53);
      Rect = 0LL;
      DlgItem = GetDlgItem(v5, 34657);
      GetWindowRect(DlgItem, &Rect);
      MapWindowPoints(0LL, *((HWND *)this + 53), (LPPOINT)&Rect, 2u);
      v7 = *(_QWORD *)v2;
      v8 = *((_QWORD *)this + 53);
      v10[0] = 4;
      v10[1] = 298844224;
      return (*(__int64 (__fastcall **)(__int64, __int64, tagRECT *, _DWORD *))(*(_QWORD *)v7 + 24LL))(
               v7,
               v8,
               &Rect,
               v10);
    }
  }
  return result;
}
