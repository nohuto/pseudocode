/*
 * XREFs of ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180529260
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1805295A0 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1802E84E4 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18051CD38 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x180525FE8 (-CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x18052603C (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 *     CommitLibraryChanges @ 0x180526EC8 (CommitLibraryChanges.c)
 *     CreateProgressDialog @ 0x180527178 (CreateProgressDialog.c)
 *     LaunchCFDForLibrary @ 0x180527C8C (LaunchCFDForLibrary.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x180529108 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x180529634 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 *     EnumShellBrowsers @ 0x180539A70 (EnumShellBrowsers.c)
 *     INamedPropertyStore_GetBool @ 0x18053A370 (INamedPropertyStore_GetBool.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CLibraryAddLocationTask::_LibraryAddLocation(CLibraryAddLocationTask *this, __int64 a2)
{
  _DWORD *v3; // r8
  const ITEMIDLIST *v4; // rcx
  int ProgressDialog; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const ITEMIDLIST *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct CLibrarySaveOperation *v15; // [rsp+30h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-51h] BYREF
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+48h] [rbp-41h] BYREF
  int v19[4]; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v20[3]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  __int64 v23; // [rsp+A0h] [rbp+17h]
  char v24; // [rsp+A8h] [rbp+1Fh]
  _QWORD v25[2]; // [rsp+B0h] [rbp+27h] BYREF

  v3 = (_DWORD *)*((_QWORD *)this + 39);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v20,
      (CLibraryAddLocationTask *)((char *)this + 40),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v20, 0, sizeof(v20));
    v21 = 0LL;
    v22 = 0;
    v23 = 0LL;
    v24 = 0;
  }
  v15 = 0LL;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    ppv = 0LL;
    ProgressDialog = SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( ProgressDialog < 0 )
      goto LABEL_32;
    ProgressDialog = CLibrarySaveOperation::CreateForExistingLibrary((IUnknown *)ppv, &v15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    ProgressDialog = -2147418113;
    v7 = *((_QWORD *)this + 1);
    if ( !v7 )
      goto LABEL_32;
    ProgressDialog = CLibrarySaveOperation::CreateForNewLibrary(v7, a2, (__int64)v3, (IUnknown **)&v15);
  }
  if ( ProgressDialog >= 0 )
  {
    ppv = 0LL;
    v8 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
    if ( v8 )
    {
      ProgressDialog = SHCreateItemFromIDList(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    }
    else
    {
      punk = 0LL;
      ProgressDialog = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)v15 + 3), v6, &punk);
      if ( ProgressDialog < 0 )
      {
LABEL_31:
        (*(void (__fastcall **)(struct CLibrarySaveOperation *))(*(_QWORD *)v15 + 16LL))(v15);
        goto LABEL_32;
      }
      ProgressDialog = LaunchCFDForLibrary(
                         *(_QWORD *)this,
                         *((struct IShellItem **)v15 + 3),
                         (__int64)punk,
                         (__int64)&ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( ProgressDialog >= 0 )
    {
      punk = 0LL;
      ProgressDialog = CreateProgressDialog(0x8770u, 0x8777u, v9, (__int64)&punk);
      if ( ProgressDialog >= 0 )
      {
        ProgressDialog = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(
                           punk,
                           *(_QWORD *)this,
                           0LL,
                           32LL,
                           0LL);
        if ( ProgressDialog >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v10,
              &PerfTrack_LibraryLocation_AddedToLib_Start,
              v11,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v25);
          v19[0] = 1;
          v18 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)v15 + 3) + 24LL))(
                 *((_QWORD *)v15 + 3),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 &v18) >= 0 )
          {
            v25[0] = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v18 + 96LL))(
                   v18,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   v25) >= 0 )
            {
              INamedPropertyStore_GetBool(v25[0], v12, v19);
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25[0] + 16LL))(v25[0]);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          ProgressDialog = CommitLibraryChanges(punk, (__int64)v15, (struct IShellItem *)ppv);
          if ( ProgressDialog >= 0 )
          {
            CLibraryAddLocationTask::_ExpandInNavigationPane(this, *((struct IShellItem **)v15 + 3));
            if ( !v19[0] )
              EnumShellBrowsers(ResetViewSettingsCallback, *((_QWORD *)v15 + 3));
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v13,
              &PerfTrack_LibraryLocation_AddedToLib_Stop,
              v14,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v25);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    goto LABEL_31;
  }
LABEL_32:
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)this + 5,
    ProgressDialog);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v20);
}
