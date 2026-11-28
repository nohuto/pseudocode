/*
 * XREFs of ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804CFA64
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803ED9F0 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0404 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x1804CB324 (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA-A.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804CB424 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CFC40 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     GetLocationCollectionFromItem @ 0x1804D4F2C (GetLocationCollectionFromItem.c)
 *     LaunchCFDForLibrary @ 0x1804D59D0 (LaunchCFDForLibrary.c)
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1804D7834 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 */

void __fastcall CManageLibraryLocationBase::_HandleAddLocation(CManageLibraryLocationBase *this)
{
  __int64 v2; // rdx
  int LocationCollectionFromItem; // esi
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned int i; // r14d
  __int64 v8; // rdi
  int v9; // eax
  BOOL SecuritySet[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D8h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v15[40]; // [rsp+58h] [rbp-B0h] BYREF

  SecuritySet[0] = 2;
  LibraryTelemetry::AddLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
    v15,
    (unsigned int *)SecuritySet);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  LocationCollectionFromItem = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)this + 41), v2, &v13);
  if ( LocationCollectionFromItem >= 0 )
  {
    v14[0] = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v14);
    v4 = v13;
    v5 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
    LocationCollectionFromItem = LaunchCFDForLibrary(v5, *((_QWORD *)this + 41), v4, v14);
    if ( LocationCollectionFromItem >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v11);
      LocationCollectionFromItem = GetLocationCollectionFromItem(v14[0], v6, &v11);
      if ( LocationCollectionFromItem >= 0 )
      {
        (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v11 + 56LL))(v11, SecuritySet);
        for ( i = 0; i < SecuritySet[0]; ++i )
        {
          v12 = 0LL;
          v8 = v11;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
          LocationCollectionFromItem = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v8 + 64LL))(
                                         v8,
                                         i,
                                         &v12);
          if ( LocationCollectionFromItem >= 0 )
          {
            v9 = CManageLibraryLocationBase::_HandleAddLocationHelper(this, v12);
            if ( !LocationCollectionFromItem )
              LocationCollectionFromItem = v9;
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
        }
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v14);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v15, LocationCollectionFromItem);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v15);
}
