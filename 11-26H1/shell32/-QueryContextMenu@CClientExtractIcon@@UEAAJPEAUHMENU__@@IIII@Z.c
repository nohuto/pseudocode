/*
 * XREFs of ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180430A90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     AssocKeyFromElement @ 0x180134CC4 (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0?$CComObject@VCClientExtractIconCB@@@ATL@@QEAA@PEAX@Z @ 0x18042FFCC (--0-$CComObject@VCClientExtractIconCB@@@ATL@@QEAA@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CClientExtractIcon::QueryContextMenu(
        CClientExtractIcon *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  void **v6; // rdi
  void *v8; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD *Icon; // rax
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-59h] BYREF
  IShellFolder *v16; // [rsp+90h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+98h] [rbp-1h] BYREF
  LPVOID v18; // [rsp+A0h] [rbp+7h] BYREF

  v6 = (void **)((char *)this + 48);
  v8 = (void *)*((_QWORD *)this + 6);
  if ( v8 )
    goto LABEL_15;
  hKey = 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
  if ( v12 )
    AssocKeyFromElement(v12, 0x20019u, (__int64)&hKey);
  if ( !*((_QWORD *)this + 12) )
  {
    *((_QWORD *)this + 12) = 0LL;
    v18 = operator new(0x18uLL);
    if ( !v18 )
    {
      *((_QWORD *)this + 12) = 0LL;
      goto LABEL_10;
    }
    Icon = ATL::CComObject<CClientExtractIconCB>::CComObject<CClientExtractIconCB>();
    *((_QWORD *)this + 12) = Icon;
    if ( !Icon )
      goto LABEL_10;
    Icon[2] = (char *)this - 24;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 8LL))(*((_QWORD *)this + 12));
  }
  v16 = 0LL;
  if ( STORAGE_SHGetDesktopFolderWorker(&v16) >= 0 )
  {
    v18 = (LPVOID)*((_QWORD *)this + 8);
    pdcm.pcmcb = (IContextMenuCB *)*((_QWORD *)this + 12);
    pdcm.psf = v16;
    pdcm.apidl = (LPCITEMIDLIST *)&v18;
    pdcm.aKeys = &hKey;
    pdcm.hwnd = 0LL;
    pdcm.pidlFolder = 0LL;
    *(_QWORD *)&pdcm.cidl = 1LL;
    pdcm.punkAssociationInfo = 0LL;
    *(_QWORD *)&pdcm.cKeys = 1LL;
    SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, v6);
    ((void (__fastcall *)(IShellFolder *))v16->lpVtbl->Release)(v16);
  }
LABEL_10:
  if ( hKey )
    RegCloseKey(hKey);
  v8 = *v6;
  if ( !*v6 )
    return 2147500037LL;
LABEL_15:
  *((_DWORD *)this + 29) = a4;
  return (*(__int64 (__fastcall **)(void *, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v8 + 24LL))(
           v8,
           a2,
           a3,
           a4,
           a5,
           a6 | 2);
}
