/*
 * XREFs of ?selectNodes@CXMLDOMNode@@QEAA?AVCXMLDOMNodeList@@PEBG@Z @ 0x180029D14
 * Callers:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180028E54 (-_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFOR.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x18002927C (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z @ 0x18002B2C4 (-_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_QWORD *__fastcall CXMLDOMNode::selectNodes(_QWORD *a1, _QWORD *a2, const OLECHAR *a3)
{
  __int64 v3; // rbx
  OLECHAR *v6; // rbx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( *a1 )
  {
    v6 = SysAllocString(a3);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD, OLECHAR *, BOOL *))(*(_QWORD *)*a1 + 288LL))(*a1, v6, SecuritySet);
    SysFreeString(v6);
    v3 = *(_QWORD *)SecuritySet;
  }
  *a2 = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    if ( *(_QWORD *)SecuritySet )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return a2;
}
