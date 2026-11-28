/*
 * XREFs of ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180028E54
 * Callers:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 * Callees:
 *     ?next@CXMLDOMNodeList@@QEAA?AVCXMLDOMNode@@XZ @ 0x180029AF8 (-next@CXMLDOMNodeList@@QEAA-AVCXMLDOMNode@@XZ.c)
 *     ?length@CXMLDOMNodeList@@QEAAJXZ @ 0x180029BB8 (-length@CXMLDOMNodeList@@QEAAJXZ.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x180029C1C (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ?innerText@CXMLDOMNode@@QEAAPEAGXZ @ 0x180029C64 (-innerText@CXMLDOMNode@@QEAAPEAGXZ.c)
 *     ?selectNodes@CXMLDOMNode@@QEAA?AVCXMLDOMNodeList@@PEBG@Z @ 0x180029D14 (-selectNodes@CXMLDOMNode@@QEAA-AVCXMLDOMNodeList@@PEBG@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x18002AFA8 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z @ 0x18002B2C4 (-_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInformation::_ProcessApplicationViewNodeInstall(
        CPackageInformation *this,
        struct CXMLDOMNode *a2,
        struct CPackageInformation::PACKAGE_INFORMATION *a3,
        struct IApplicationViewManifestInformation *a4)
{
  int ApplicationIdFromNodeWithDefault; // r14d
  const unsigned __int16 *v8; // rcx
  const OLECHAR *v10; // rax
  OLECHAR *v11; // rax
  WCHAR *v12; // rbx
  LPCWCH *v13; // rsi
  __int64 v14; // r15
  _BYTE v15[8]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h]
  __int64 v19; // [rsp+50h] [rbp-19h]
  unsigned __int16 *v20; // [rsp+58h] [rbp-11h] BYREF
  __int64 v21; // [rsp+60h] [rbp-9h]
  __int64 v22; // [rsp+68h] [rbp-1h]
  _QWORD v23[3]; // [rsp+70h] [rbp+7h] BYREF

  ApplicationIdFromNodeWithDefault = 0;
  CXMLDOMNode::selectNodes(a2, v16, L"./*[local-name()='VisualElements']");
  if ( (unsigned int)CXMLDOMNodeList::length((CXMLDOMNodeList *)v16) == 1 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
    v18 = -1LL;
    v19 = -1LL;
    ApplicationIdFromNodeWithDefault = _GetApplicationIdFromNodeWithDefault(a2, 0LL, &v17);
    if ( ApplicationIdFromNodeWithDefault >= 0 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
      v8 = (const unsigned __int16 *)*((_QWORD *)a3 + 2);
      v21 = -1LL;
      v22 = -1LL;
      ApplicationIdFromNodeWithDefault = GenerateAppUserModelId(v8, v17, &v20);
      if ( ApplicationIdFromNodeWithDefault >= 0 )
      {
        CXMLDOMNode::selectNodes(
          a2,
          v15,
          L"./*[local-name()='VisualElements']/*[local-name()='ApplicationView']/@MinWidth");
        CXMLDOMNodeList::next(v15, v23);
        if ( v23[0] )
        {
          v10 = CXMLDOMNode::innerText((CXMLDOMNode *)v23);
          v11 = SysAllocString(v10);
          v12 = v11;
          if ( v11 && SysStringLen(v11) )
          {
            v13 = (LPCWCH *)&unk_1806A1C98;
            v14 = 3LL;
            do
            {
              if ( CompareStringOrdinal(v12, -1, *(v13 - 1), -1, 1) == 2 )
                (*(void (__fastcall **)(struct IApplicationViewManifestInformation *, _QWORD))(*(_QWORD *)a4 + 24LL))(
                  a4,
                  *(unsigned int *)v13);
              v13 += 2;
              --v14;
            }
            while ( v14 );
          }
          SysFreeString(v12);
        }
        CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v23);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v16);
  return (unsigned int)ApplicationIdFromNodeWithDefault;
}
