/*
 * XREFs of _ShellExecuteRunApp @ 0x180584A4C
 * Callers:
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1805844A0 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x18017742C (SHGetUIObjectFromFullPIDL.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x1801DFD10 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x1802C5888 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1802C58DC (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z @ 0x180584780 (--0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z.c)
 *     ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x180584950 (-_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellExecuteRunApp(
        LPCWSTR pszPath,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        void **a8)
{
  int v10; // edi
  HMENU PopupMenu; // rsi
  CExecuteRunAppFilter *v12; // rax
  CExecuteRunAppFilter *v13; // rax
  IUnknown **v14; // rbx
  IUnknown *v15; // rdx
  UINT MenuDefaultItem; // eax
  int v17; // eax
  const unsigned __int16 *FileNameW; // rax
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  SFGAOF psfgaoOut; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v26[128]; // [rsp+D4h] [rbp-2Ch] BYREF
  int v27; // [rsp+154h] [rbp+54h]
  BOOL v28; // [rsp+158h] [rbp+58h]
  __int64 v29; // [rsp+1D8h] [rbp+D8h]

  ppidl = 0LL;
  psfgaoOut = 0;
  v10 = SHParseDisplayName(pszPath, 0LL, &ppidl, 0x70C58008u, &psfgaoOut);
  if ( v10 >= 0 )
  {
    punk = 0LL;
    v10 = SHGetUIObjectFromFullPIDL(ppidl, 0LL, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &punk);
    if ( v10 < 0 )
    {
LABEL_20:
      ILFree(ppidl);
      return (unsigned int)v10;
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
LABEL_19:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_20;
    }
    hMem = 0LL;
    memset_0(&v24, 0, sizeof(v24));
    v24.cbSize = 104;
    v24.nShow = 1;
    v24.fMask = 17664;
    v24.lpParametersW = a2;
    v24.lpDirectoryW = 0LL;
    v24.hwnd = 0LL;
    v10 = _ThunkICIX(&v24, &hMem);
    if ( v10 < 0 )
    {
LABEL_18:
      DestroyMenu(PopupMenu);
      goto LABEL_19;
    }
    v12 = (CExecuteRunAppFilter *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      v13 = CExecuteRunAppFilter::CExecuteRunAppFilter(v12, a8);
      v14 = (IUnknown **)v13;
      if ( v13 )
      {
        IUnknown_Set((IUnknown **)v13 + 3, 0LL);
        v15 = (IUnknown *)v14;
LABEL_10:
        IUnknown_SetSite(punk, v15);
        v10 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                punk,
                PopupMenu,
                0LL,
                1LL,
                0x7FFF,
                1);
        if ( v10 >= 0 )
        {
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem )
          {
            v24.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
            v17 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(
                    punk,
                    &v24);
            v25 = 0;
            v10 = v17;
            memset_0(v26, 0, 0x188uLL);
            FileNameW = PathFindFileNameW(pszPath);
            SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)&v25, FileNameW);
            v27 = 1;
            v29 = 1LL;
            v28 = v10 == -2147024156;
            SHTraceSQMStream(&ShellTraceId_Explorer_StartupAppName_Info, 1869, (struct _SHSQM_STREAM_ENTRY *)&v25, 3u);
          }
          else
          {
            v10 = -2147418113;
          }
        }
        IUnknown_SetSite(punk, 0LL);
        if ( v14 )
        {
          IUnknown_Set(v14 + 3, 0LL);
          CExecuteRunAppFilter::Release((CExecuteRunAppFilter *)v14);
        }
        if ( hMem )
          LocalFree(hMem);
        goto LABEL_18;
      }
    }
    else
    {
      v14 = 0LL;
    }
    v15 = 0LL;
    goto LABEL_10;
  }
  return (unsigned int)v10;
}
