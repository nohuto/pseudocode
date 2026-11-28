/*
 * XREFs of ?_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z @ 0x18051EFAC
 * Callers:
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18051F210 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetElementNamespaceUriFromPS@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEAUtagPROPVARIANT@@@Z @ 0x18051DDFC (-_GetElementNamespaceUriFromPS@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x18051FFAC (-GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteItemStartElement(
        PropsToXmlEngine *this,
        CXmlElement **a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *bstrVal; // rsi
  int ElementNamespaceUriFromPS; // ebx
  CXmlElement *v10; // rcx
  CXmlElement *v11; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  bstrVal = 0LL;
  ElementNamespaceUriFromPS = PropsToXmlEngine::_GetElementNamespaceUriFromPS(this, (struct CXPContext *)a2, &pvar);
  if ( !ElementNamespaceUriFromPS )
  {
    bstrVal = pvar.bstrVal;
LABEL_6:
    v11 = a2[1];
    if ( !v11 || *((_DWORD *)v11 + 2) == 6 && *((_BYTE *)v11 + 56) )
      ElementNamespaceUriFromPS = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *))(**((_QWORD **)this + 1) + 216LL))(
                                    *((_QWORD *)this + 1),
                                    a4,
                                    a3,
                                    bstrVal);
    goto LABEL_10;
  }
  v10 = a2[2];
  if ( v10 )
    bstrVal = CXmlElement::GetNamespaceUriFromAttribute(v10, a4);
  if ( ElementNamespaceUriFromPS >= 0 )
    goto LABEL_6;
LABEL_10:
  PropVariantClear(&pvar);
  return (unsigned int)ElementNamespaceUriFromPS;
}
