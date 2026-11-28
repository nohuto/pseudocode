/*
 * XREFs of ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x1801CC750
 * Callers:
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x180540170 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18005E6C8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180070038 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CC980 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x1801D007C (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180237D5C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1RenavigateTask@FileExplorerTelemetry@@QEAA@XZ @ 0x18053F6E4 (--1RenavigateTask@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z @ 0x18053F808 (-StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18053FB1C (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18053FF00 (-_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CheckAndReNavigateToParentTask::_RenavigateToParent(CheckAndReNavigateToParentTask *this)
{
  __int64 v2; // rdx
  IStream *lpVtbl; // rcx
  CheckAndReNavigateToParentTask *v4; // rcx
  unsigned int v5; // ebx
  CheckAndReNavigateToParentTask *v6; // rcx
  struct IShellItem *v7; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v10; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v12[42]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    ppv = 0LL;
    v7 = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v7, v2);
    ppv = 0LL;
    if ( LODWORD(v7[3].lpVtbl) == 2 )
    {
      if ( v7[4].lpVtbl )
        Microsoft::WRL::AgileRef::CopyTo(
          (Microsoft::WRL::AgileRef *)&v7[4],
          &GUID_00000000_0000_0000_c000_000000000046,
          (struct IUnknown **)&ppv);
    }
    else
    {
      lpVtbl = (IStream *)v7[2].lpVtbl;
      v7[2].lpVtbl = 0LL;
      CoGetInterfaceAndReleaseStream(lpVtbl, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( ppv )
    {
      pidl = 0LL;
      if ( CheckAndReNavigateToParentTask::_GetIDList(
             this,
             (struct IUnknown *)ppv,
             (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
      {
        v7 = 0LL;
        if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v7) >= 0 )
        {
          v10 = 0LL;
          if ( SHCreateItemFromIDList(
                 *((LPCITEMIDLIST *)this + 1),
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&v10) >= 0 )
          {
            v9 = 0;
            if ( CompareItems(v7, v10, (enum COMPARE_ITEMS_RESULT *)&v9) >= 0 )
            {
              v5 = v9;
              if ( (v9 & 8) != 0
                || (v9 & 2) != 0 && !CheckAndReNavigateToParentTask::_IsLayoutSame(v4, (struct IUnknown *)ppv, v7) )
              {
                wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
                  (__int64)v12,
                  (__int64)"RenavigateTask");
                v12[0] = &FileExplorerTelemetry::RenavigateTask::`vftable';
                FileExplorerTelemetry::RenavigateTask::StartActivity((FileExplorerTelemetry::RenavigateTask *)v12, v5);
                CheckAndReNavigateToParentTask::_Browse(v6, (struct IUnknown *)ppv, v7);
                FileExplorerTelemetry::RenavigateTask::~RenavigateTask((FileExplorerTelemetry::RenavigateTask *)v12);
              }
            }
            ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
          }
          ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
        }
        ILFree((LPITEMIDLIST)pidl);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
