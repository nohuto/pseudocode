/*
 * XREFs of ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4
 * Callers:
 *     ?LoadFromManifest@CPackageInformation@@UEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028B10 (-LoadFromManifest@CPackageInformation@@UEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z @ 0x1803D26A0 (-LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x180028E10 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180028E54 (-_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFOR.c)
 *     ?_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInformation@@@Z @ 0x180029160 (-_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInfo.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x18002927C (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?next@CXMLDOMNodeList@@QEAA?AVCXMLDOMNode@@XZ @ 0x180029AF8 (-next@CXMLDOMNodeList@@QEAA-AVCXMLDOMNode@@XZ.c)
 *     ?length@CXMLDOMNodeList@@QEAAJXZ @ 0x180029BB8 (-length@CXMLDOMNodeList@@QEAAJXZ.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x180029C1C (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ?selectNodes@CXMLDOMNode@@QEAA?AVCXMLDOMNodeList@@PEBG@Z @ 0x180029D14 (-selectNodes@CXMLDOMNode@@QEAA-AVCXMLDOMNodeList@@PEBG@Z.c)
 *     ??0CXMLDOMNode@@QEAA@PEAUIXMLDOMNode@@@Z @ 0x180029DE4 (--0CXMLDOMNode@@QEAA@PEAUIXMLDOMNode@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AD40 (-InternalRelease@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIApplicationViewManifestInformation@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewManifestInformation@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002AD88 (--$As@UIApplicationViewManifestInformation@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microso.c)
 *     ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002ADE8 (--$As@UIApplicationTileInformationPriv@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInformation::_Load(
        CPackageInformation *this,
        struct IXMLDOMDocument *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        int a7)
{
  _QWORD *v7; // r15
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r9
  int v14; // esi
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r9
  const unsigned __int16 *v18; // rbx
  int v19; // r13d
  int v20; // r15d
  bool v22; // bl
  CPackageInformation *v23; // rcx
  __int64 v24; // rdi
  _BYTE v26[8]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v27[6]; // [rsp+40h] [rbp-C0h] BYREF
  PROPERTYKEY v28; // [rsp+70h] [rbp-90h] BYREF
  __int16 v29; // [rsp+90h] [rbp-70h] BYREF
  int v30; // [rsp+98h] [rbp-68h]
  _BYTE v31[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v32; // [rsp+C0h] [rbp-40h] BYREF
  struct IApplicationViewManifestInformation *v33; // [rsp+C8h] [rbp-38h] BYREF
  struct IApplicationTileInformation *v34; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v36; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  _QWORD v39[3]; // [rsp+F8h] [rbp-8h] BYREF

  v7 = (_QWORD *)((char *)this + 64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 64);
  v7[1] = -1LL;
  v13 = -1LL;
  v7[2] = -1LL;
  do
    ++v13;
  while ( a4[v13] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, (_DWORD)a4, v13);
  if ( v14 >= 0 )
  {
    if ( a5 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 88);
      *((_QWORD *)this + 12) = -1LL;
      v17 = -1LL;
      *((_QWORD *)this + 13) = -1LL;
      do
        ++v17;
      while ( a5[v17] );
      v14 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, (_DWORD)a5, v17);
    }
    if ( v14 >= 0 )
    {
      v14 = CPackageInformation::_EnsurePackageTilesFolder(this);
      if ( v14 >= 0 )
      {
        v18 = a3;
        v27[2] = *v7;
        v27[3] = *((_QWORD *)this + 11);
        v27[4] = *((_QWORD *)this + 19);
        v27[0] = a3;
        v27[1] = a6;
        CXMLDOMNode::CXMLDOMNode((CXMLDOMNode *)v31, a2);
        CXMLDOMNode::selectNodes(
          v31,
          v26,
          L"/*[local-name()='Package']/*[local-name()='Applications']/*[local-name()='Application']");
        v19 = CXMLDOMNodeList::length((CXMLDOMNodeList *)v26);
        v20 = 0;
        do
        {
          if ( v20 >= v19 )
            break;
          CXMLDOMNodeList::next(v26, v39);
          if ( v39[0] )
          {
            v34 = 0LL;
            Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease(&v34);
            v14 = CPackageInformation::_CreateAppInfo(
                    this,
                    a7,
                    (struct CPackageInformation::PACKAGE_INFORMATION *)v27,
                    &v34);
            if ( v14 >= 0 )
            {
              v22 = v18 == 0LL;
              v14 = CPackageInformation::_MapXmlToPropStore(
                      this,
                      (struct CXMLDOMNode *)v39,
                      (struct CPackageInformation::PACKAGE_INFORMATION *)v27,
                      v34,
                      v22);
              if ( v14 >= 0 )
              {
                if ( a7 && !v22 )
                {
                  v33 = 0LL;
                  v14 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationViewManifestInformation>(
                          &v34,
                          &v33);
                  if ( v14 >= 0 )
                    v14 = CPackageInformation::_ProcessApplicationViewNodeInstall(
                            v23,
                            (struct CXMLDOMNode *)v39,
                            (struct CPackageInformation::PACKAGE_INFORMATION *)v27,
                            v33);
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v33);
                }
                if ( v14 >= 0 && v22 )
                {
                  v35 = 0LL;
                  v14 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                          &v34,
                          &v35);
                  if ( v14 >= 0 )
                  {
                    v33 = 0LL;
                    v24 = v35;
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v33);
                    v14 = (*(__int64 (__fastcall **)(__int64, struct IApplicationViewManifestInformation **))(*(_QWORD *)v24 + 24LL))(
                            v24,
                            &v33);
                    if ( v14 >= 0 )
                    {
                      v36 = 0LL;
                      v28 = PKEY_AppUserModel_ID;
                      v37 = 0LL;
                      v38 = 0LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
                      v37 = -1LL;
                      v38 = -1LL;
                      v14 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              (__int64 **)&v33,
                              (__int128 *)&v28,
                              &v36);
                      if ( v14 >= 0
                        && (*(int (__fastcall **)(char *, unsigned __int16 *, int *))(*((_QWORD *)this + 2) + 24LL))(
                             (char *)this + 16,
                             v36,
                             &v32) >= 0 )
                      {
                        v29 = 19;
                        v30 = v32;
                        v14 = (*(__int64 (__fastcall **)(struct IApplicationViewManifestInformation *, __int128 *, __int16 *))(*(_QWORD *)v33 + 48LL))(
                                v33,
                                &PKEY_Launcher_WinStoreCategoryId,
                                &v29);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
                    }
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v33);
                  }
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v35);
                }
              }
              v18 = a3;
            }
            Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease(&v34);
          }
          CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v39);
          ++v20;
        }
        while ( v14 >= 0 );
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v26);
        CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v31);
      }
    }
  }
  return (unsigned int)v14;
}
