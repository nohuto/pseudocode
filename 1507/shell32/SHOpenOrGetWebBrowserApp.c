/*
 * XREFs of SHOpenOrGetWebBrowserApp @ 0x1804F13D0
 * Callers:
 *     ?SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18024B8D8 (-SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x1804F1630 (SHOpenOrGetWebBrowserAppForItem.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InitVariantFromIDList @ 0x1801330D0 (InitVariantFromIDList.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x1804F0438 (-CleanUp@CWaitForWindow@@QEAAXXZ.c)
 *     ?Init@CWaitForWindow@@QEAAJPEAUIShellWindows@@@Z @ 0x1804F0530 (-Init@CWaitForWindow@@QEAAJPEAUIShellWindows@@@Z.c)
 *     ?Release@CWaitForWindow@@UEAAKXZ @ 0x1804F0650 (-Release@CWaitForWindow@@UEAAKXZ.c)
 *     ?WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z @ 0x1804F06A8 (-WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z.c)
 */

__int64 __fastcall SHOpenOrGetWebBrowserApp(unsigned int a1, _WORD *a2, BOOL a3, _QWORD *a4)
{
  HRESULT Instance; // esi
  HRESULT v8; // eax
  HRESULT v9; // ebx
  IUnknown *v10; // rax
  IUnknown *v11; // r14
  APTTYPE v12; // edx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rdi
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-69h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-49h] BYREF
  BOOL v18; // [rsp+120h] [rbp+77h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, _QWORD *); // [rsp+128h] [rbp+7Fh] BYREF

  v18 = a3;
  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellWindows,
               0LL,
               5u,
               &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = InitVariantFromIDList(a2, &pvarg);
    if ( Instance < 0 )
    {
LABEL_23:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      return (unsigned int)Instance;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, VARIANTARG *, void *, _QWORD, BOOL *, int, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(**(_QWORD **)SecuritySet + 120LL))(
           *(_QWORD *)SecuritySet,
           &pvarg,
           &unk_1806ACEE8,
           a1,
           &v18,
           3,
           &v19);
    Instance = v8;
    if ( v8 == -2147483638 || v8 == 1 )
    {
      v9 = v8;
      Instance = -2147024882;
      v10 = (IUnknown *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        HIDWORD(v10[1].lpVtbl) = 0;
        v10[2].lpVtbl = 0LL;
        v10[3].lpVtbl = 0LL;
        LODWORD(v10[4].lpVtbl) = 0;
        v10->lpVtbl = (struct IUnknownVtbl *)&CWaitForWindow::`vftable';
        LODWORD(v10[1].lpVtbl) = 1;
      }
      else
      {
        v11 = 0LL;
      }
      if ( !v11 )
        goto LABEL_19;
      Instance = CWaitForWindow::Init(v11, *(IUnknown **)SecuritySet);
      if ( Instance >= 0 )
      {
        if ( v9 == 1 )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.lpIDList = a2;
          pExecInfo.fMask = 260;
          pExecInfo.nShow = 1;
          ShellExecuteExW(&pExecInfo);
        }
        while ( 1 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, VARIANTARG *, void *, _QWORD, BOOL *, int, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(**(_QWORD **)SecuritySet + 120LL))(
                       *(_QWORD *)SecuritySet,
                       &pvarg,
                       &unk_1806ACEE8,
                       a1,
                       &v18,
                       3,
                       &v19);
          if ( !Instance )
            break;
          if ( (int)CWaitForWindow::WaitForWindowToOpen((CWaitForWindow *)v11, v12) < 0 )
          {
            Instance = -2147467260;
            break;
          }
        }
      }
      CWaitForWindow::CleanUp((CWaitForWindow *)v11);
      CWaitForWindow::Release((CWaitForWindow *)v11);
    }
    if ( !Instance )
    {
      v13 = v19;
      if ( !v19 )
      {
        Instance = -2147467259;
        goto LABEL_20;
      }
      Instance = (**v19)(v19, &GUID_0002df05_0000_0000_c000_000000000046, a4);
    }
LABEL_19:
    v13 = v19;
LABEL_20:
    if ( v13 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v13)[2])(v13);
    VariantClear(&pvarg);
    goto LABEL_23;
  }
  return (unsigned int)Instance;
}
