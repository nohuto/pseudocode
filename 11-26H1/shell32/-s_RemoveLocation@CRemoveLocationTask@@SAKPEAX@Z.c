/*
 * XREFs of ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x18052ACB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18051CD38 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x18051DD78 (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@S.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x18051DEB0 (--1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     LibraryEnsureSaveLocation @ 0x18052833C (LibraryEnsureSaveLocation.c)
 *     SaveLibraryToItem @ 0x180528480 (SaveLibraryToItem.c)
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x18052A9FC (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRemoveLocationTask::s_RemoveLocation(LPCITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-B8h] BYREF
  void *v14; // [rsp+50h] [rbp-B0h] BYREF
  void *v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16[42]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[2]; // [rsp+1B0h] [rbp+B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Library_RemoveLocationThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  ppv = 0LL;
  LODWORD(v10) = 1;
  LibraryTelemetry::RemoveLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
    (struct wil::details::IFailureCallback *)v16,
    (int *)&v10);
  v4 = SHCreateItemFromIDList(a1[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
           &v11);
    if ( v4 >= 0 )
    {
      v17[0] = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppv + 32LL))(ppv, v17);
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *))(*(_QWORD *)v17[0] + 24LL))(
               v17[0],
               0LL,
               &BHID_SFObject,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v10 + 136))(v10, v11);
          if ( v4 >= 0 )
          {
            LibraryEnsureSaveLocation(v10);
            v15 = 0LL;
            v4 = SHCreateItemFromIDList(*a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
            if ( v4 >= 0 )
            {
              v14 = 0LL;
              psi = 0LL;
              if ( (*(int (__fastcall **)(__int64, GUID *, IShellItem **))(*(_QWORD *)v11 + 112LL))(
                     v11,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &psi) >= 0 )
              {
                SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v14);
                ((void (__fastcall *)(IShellItem *))psi->lpVtbl->Release)(psi);
              }
              v4 = SaveLibraryToItem(v5, (struct IUnknown *)v10, (IUnknown *)v15, v6, (__int64)&v10, (__int64)v14);
              if ( v4 >= 0 )
                SHChangeNotify(16, 0x3000u, a1[1], 0LL);
              SafeRelease<IUpdatableItemSet>((__int64 *)&v14);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CRemoveLocationTask::`scalar deleting destructor'((LPITEMIDLIST *)a1);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &ShellTask_Library_RemoveLocationThread_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation((LibraryTelemetry::RemoveLibraryLocation *)v16);
  return 0LL;
}
