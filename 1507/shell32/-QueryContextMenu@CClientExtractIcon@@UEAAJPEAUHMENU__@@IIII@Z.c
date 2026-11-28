/*
 * XREFs of ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180308A40
 * Callers:
 *     <none>
 * Callees:
 *     AssocKeyFromElement @ 0x180077B80 (AssocKeyFromElement.c)
 *     SHCreateDefaultContextMenu @ 0x1800B9130 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComObject@VCClientExtractIconCB@@@ATL@@SAJPEAPEAV12@@Z @ 0x1803083F8 (-CreateInstance@-$CComObject@VCClientExtractIconCB@@@ATL@@SAJPEAPEAV12@@Z.c)
 */

__int64 __fastcall CClientExtractIcon::QueryContextMenu(
        CClientExtractIcon *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  void **v6; // r12
  void *v7; // rsi
  __int64 v9; // r15
  __int64 (__fastcall ***v11)(_QWORD, GUID *, CAssocElement **); // rcx
  IContextMenuCB **v12; // rsi
  __int64 v13; // rax
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-69h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-19h] BYREF
  IShellFolder *v19; // [rsp+98h] [rbp-11h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-9h] BYREF

  v6 = (void **)((char *)this + 48);
  v7 = (void *)*((_QWORD *)this + 6);
  v9 = a2;
  if ( v7 )
    goto LABEL_13;
  hKey = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))*((_QWORD *)this + 7);
  if ( v11 )
    AssocKeyFromElement(v11, a2, (__int64)&hKey);
  v12 = (IContextMenuCB **)((char *)this + 96);
  if ( !*((_QWORD *)this + 12) )
  {
    if ( (int)ATL::CComObject<CClientExtractIconCB>::CreateInstance((_QWORD *)this + 12) < 0 )
      goto LABEL_9;
    (*v12)[2].lpVtbl = (struct IContextMenuCBVtbl *)((char *)this - 24);
    ((void (__fastcall *)(IContextMenuCB *))(*v12)->lpVtbl->AddRef)(*v12);
  }
  if ( (int)STORAGE_SHGetDesktopFolderWorker(&v19) >= 0 )
  {
    v13 = *((_QWORD *)this + 8);
    pdcm.hwnd = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.punkAssociationInfo = 0LL;
    v20 = v13;
    pdcm.pcmcb = *v12;
    pdcm.psf = v19;
    pdcm.apidl = (LPCITEMIDLIST *)&v20;
    pdcm.cidl = 1;
    pdcm.cKeys = 1;
    pdcm.aKeys = &hKey;
    SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, v6);
    ((void (__fastcall *)(IShellFolder *))v19->lpVtbl->Release)(v19);
  }
LABEL_9:
  if ( hKey )
    RegCloseKey(hKey);
  v7 = *v6;
  if ( *v6 )
  {
    v9 = a2;
LABEL_13:
    *((_DWORD *)this + 29) = a4;
    return (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v7 + 24LL))(
             v7,
             v9,
             a3,
             a4,
             a5,
             a6 | 2);
  }
  return 2147500037LL;
}
