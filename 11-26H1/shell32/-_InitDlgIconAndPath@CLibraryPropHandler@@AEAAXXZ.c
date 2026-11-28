/*
 * XREFs of ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x1805207A0
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x180235448 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLibraryPropHandler::_InitDlgIconAndPath(CLibraryPropHandler *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  int v3; // esi
  int v4; // edi
  WCHAR *v5; // r10
  int v6; // eax
  void *v7; // rcx
  HICON IconW; // rax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 40);
  v3 = 0;
  v10 = 0LL;
  if ( (**v2)(v2, &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9, &v10) < 0 )
    goto LABEL_10;
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 48LL))(v10, &pv) < 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 56LL))(v10, &pv);
    if ( v4 >= 0 )
    {
      v6 = StringCchCopyW((unsigned __int16 *)this + 232, 0x104uLL, (unsigned __int16 *)pv);
      v7 = pv;
      v4 = v6;
      *((_DWORD *)this + 246) = 0;
      v3 = 1;
      CoTaskMemFree(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    v4 = StringCchCopyW((unsigned __int16 *)this + 232, 0x104uLL, (unsigned __int16 *)pv);
    if ( v4 >= 0 )
      *((_DWORD *)this + 246) = PathParseIconLocationW(v5);
    CoTaskMemFree(pv);
  }
  if ( v4 < 0 )
  {
LABEL_10:
    StringCchCopyW((unsigned __int16 *)this + 232, 0x104uLL, L"%SystemRoot%\\System32\\imageres.dll");
    *((_DWORD *)this + 246) = -1001;
  }
  IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 232, *((_DWORD *)this + 246));
  if ( IconW )
    ReplaceDlgIcon(*((HWND *)this + 53), 34670, (WPARAM)IconW);
  if ( v3 )
    *((_WORD *)this + 232) = 0;
}
