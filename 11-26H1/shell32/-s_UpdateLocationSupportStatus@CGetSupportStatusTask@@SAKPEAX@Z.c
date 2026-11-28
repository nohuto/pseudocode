/*
 * XREFs of ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1802A6170
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIFolderView2@@@@QEAAJPEAPEAUIFolderView2@@@Z @ 0x1801D9924 (-Unmarshal@-$CMarshalInterfaceOnce@UIFolderView2@@@@QEAAJPEAPEAUIFolderView2@@@Z.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1802A64B0 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1803032BC (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803C9944 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x18051E114 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGetSupportStatusTask::s_UpdateLocationSupportStatus(
        CGetSupportStatusTask *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // esi
  __int64 v6; // r8
  const ITEMIDLIST *v7; // rcx
  unsigned int i; // edi
  int v9; // r8d
  struct ILocationDescription *v11; // [rsp+40h] [rbp-39h] BYREF
  struct IFolderView2 *v12; // [rsp+48h] [rbp-31h] BYREF
  struct IShellItem *v13; // [rsp+50h] [rbp-29h] BYREF
  __int64 v14; // [rsp+58h] [rbp-21h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-19h] BYREF
  struct IShellItem *v16; // [rsp+68h] [rbp-11h] BYREF
  void *ppv; // [rsp+70h] [rbp-9h] BYREF
  struct IResultsFolderEx *v18; // [rsp+78h] [rbp-1h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp+Fh] BYREF
  _QWORD v21[2]; // [rsp+A0h] [rbp+27h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_Library_UpdateLocationSupportStatusThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    CMarshalInterfaceOnce<IFolderView2>::Unmarshal((CGetSupportStatusTask *)((char *)this + 16), (void **)&v12);
    if ( v12 )
    {
      v18 = 0LL;
      if ( ((int (__fastcall *)(struct IFolderView2 *, GUID *, struct IResultsFolderEx **))v12->lpVtbl->GetFolder)(
             v12,
             &GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
             &v18) >= 0 )
      {
        v7 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
        ppv = 0LL;
        if ( SHCreateItemFromIDList(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v14 = 0LL;
          if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 &v14) >= 0 )
          {
            v19 = 0;
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 104LL))(v14, &v19) >= 0 )
            {
              for ( i = 0; !*((_DWORD *)this + 1) && i < v19; ++i )
              {
                v11 = 0LL;
                if ( (*(int (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)v14 + 112LL))(
                       v14,
                       i,
                       &v11) >= 0 )
                {
                  if ( (unsigned int)IsAccessibleLibraryLocation(v11) )
                  {
                    v13 = 0LL;
                    if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, struct IShellItem **))(*(_QWORD *)v11 + 112LL))(
                           v11,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v13) >= 0 )
                    {
                      v9 = *((_DWORD *)this + 2);
                      memset(&pvar, 0, sizeof(pvar));
                      if ( (int)CGetSupportStatusTask::s_InitSupportStatusProperty(v11, v13, v9, &pvar) >= 0 )
                      {
                        v16 = 0LL;
                        if ( !(unsigned int)FindItemInView(v18, v12, 0LL, v13, &v16, 0LL, 0LL) )
                        {
                          v21[0] = 0LL;
                          pidl = 0LL;
                          if ( (int)GetParentAndChildIDListFromItem(
                                      v16,
                                      (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                      v21,
                                      &pidl) >= 0 )
                          {
                            ((void (__fastcall *)(struct IFolderView2 *, LPITEMIDLIST, void *, PROPVARIANT *))v12->lpVtbl->SetViewProperty)(
                              v12,
                              pidl,
                              &PKEY_LibraryLocationSupportStatus,
                              &pvar);
                            ILFree(pidl);
                            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
                          }
                          ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
                        }
                        PropVariantClear(&pvar);
                      }
                      ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
                    }
                  }
                  (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v11 + 16LL))(v11);
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(struct IResultsFolderEx *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      ((void (__fastcall *)(struct IFolderView2 *))v12->lpVtbl->Release)(v12);
    }
    CGetSupportStatusTask::Release(this);
  }
  if ( !v5 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_Library_UpdateLocationSupportStatusThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  return 0LL;
}
