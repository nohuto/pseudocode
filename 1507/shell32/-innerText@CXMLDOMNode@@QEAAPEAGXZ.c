/*
 * XREFs of ?innerText@CXMLDOMNode@@QEAAPEAGXZ @ 0x180029C64
 * Callers:
 *     ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180028E54 (-_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFOR.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x18002927C (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z @ 0x18002B2C4 (-_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall CXMLDOMNode::innerText(CXMLDOMNode *this)
{
  __int64 v1; // rdi
  unsigned __int16 *result; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  result = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v1 + 208LL))(v1, SecuritySet);
    return *(unsigned __int16 **)SecuritySet;
  }
  return result;
}
