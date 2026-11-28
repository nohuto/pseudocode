/*
 * XREFs of ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x180316988
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18030F7B0 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     SHGetFileNameFromBrowse @ 0x180318BE0 (SHGetFileNameFromBrowse.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x18011BBE0 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _GetProcFromComDlg @ 0x18057B838 (_GetProcFromComDlg.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetFileNameFromBrowsePszOnly(
        HWND a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        int a8)
{
  unsigned __int64 v11; // r15
  int String; // ebx
  struct IBindCtx *v13; // rcx
  IBindCtx *v14; // r10
  IBindCtx *v15; // rdi
  HCURSOR CursorW; // rax
  HCURSOR v17; // rbx
  int v18; // ebx
  unsigned int v19; // edx
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  void *v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  IID rclsid; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR ulCookie; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v28; // [rsp+78h] [rbp-88h]
  WCHAR *v29; // [rsp+80h] [rbp-80h]
  const WCHAR *v30; // [rsp+88h] [rbp-78h]
  unsigned __int16 v31[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[64]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v33[64]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR pszPath[264]; // [rsp+1E0h] [rbp+E0h] BYREF

  v11 = a3;
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"FileOpenDialog",
             2u,
             v31,
             0x27u);
  if ( String >= 0 )
  {
    rclsid = 0LL;
    if ( (unsigned int)GUIDFromStringW(v31, &rclsid) )
    {
      ppv = 0LL;
      String = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_42f85136_db7e_439c_85f1_e4075d135fc8, &ppv);
      if ( String >= 0 )
      {
        StringCchCopyW(pszPath, 0x104uLL, a2);
        PathRemoveArgsW(pszPath);
        PathRemoveFileSpecW(pszPath);
        v14 = 0LL;
        if ( !pszPath[0] && a4 )
          StringCchCopyW(pszPath, 0x104uLL, a4);
        v24 = v14;
        ulCookie = (ULONG_PTR)L"Parse Prefer Folder Browsing";
        v28 = (const wchar_t *)v14;
        pbc = v14;
        String = BindCtx_RegisterObjectParams(v13, (const struct BINDCTX_PARAM *)&ulCookie, 1u, &pbc);
        if ( String >= 0 )
        {
          v15 = pbc;
          if ( pszPath[0] )
          {
            CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
            v17 = SetCursor(CursorW);
            if ( SHCreateItemFromParsingName(pszPath, v15, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, void *))(*(_QWORD *)ppv + 96LL))(ppv, v24);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
            }
            SetCursor(v17);
          }
          if ( a6 )
          {
            pbc = 0LL;
            LODWORD(v23) = 0;
            ulCookie = 0LL;
            GetProcFromComDlg();
            if ( qword_18072AB18 )
            {
              SHActivateContext(&ulCookie);
              v18 = ((__int64 (__fastcall *)(const unsigned __int16 *, IBindCtx **, __int64 *))qword_18072AB18)(
                      a6,
                      &pbc,
                      &v23);
              SHDeactivateContext(ulCookie);
              if ( v18 >= 0 )
              {
                (*(void (__fastcall **)(LPVOID, _QWORD, IBindCtx *))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  (unsigned int)v23,
                  pbc);
                LocalFree(pbc);
              }
            }
          }
          else
          {
            LoadStringW(g_hinst, 0x8590u, Buffer, 64);
            LoadStringW(g_hinst, 0x8591u, v33, 64);
            ulCookie = (ULONG_PTR)Buffer;
            v28 = L"*.exe;*.pif;*.com;*.bat;*.cmd";
            v29 = v33;
            v30 = L"*.*";
            (*(void (__fastcall **)(LPVOID, __int64, ULONG_PTR *))(*(_QWORD *)ppv + 32LL))(ppv, 2LL, &ulCookie);
          }
          (*(void (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 176LL))(ppv, a5);
          v25 = 0;
          if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 80LL))(ppv, &v25) >= 0 )
          {
            if ( a8 )
              v19 = v25 & 0xFFEFFFFF;
            else
              v19 = v25 | 0x100000;
            v25 = v19 | 0x40;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 72LL))(ppv);
          }
          (*(void (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 136LL))(ppv, a7);
          String = (*(__int64 (__fastcall **)(LPVOID, HWND))(*(_QWORD *)ppv + 24LL))(ppv, a1);
          if ( String >= 0 )
          {
            v23 = 0LL;
            String = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 160LL))(ppv, &v23);
            if ( String >= 0 )
            {
              pbc = 0LL;
              String = (*(__int64 (__fastcall **)(__int64, __int64, IBindCtx **))(*(_QWORD *)v23 + 40LL))(
                         v23,
                         2147844096LL,
                         &pbc);
              if ( String >= 0 )
              {
                String = StringCchCopyW(a2, v11, (unsigned __int16 *)pbc);
                CoTaskMemFree(pbc);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
          }
          ((void (__fastcall *)(IBindCtx *))v15->lpVtbl->Release)(v15);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)String;
}
