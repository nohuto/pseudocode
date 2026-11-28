/*
 * XREFs of ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z @ 0x18051F330
 * Callers:
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18051F3EC (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18051F210 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 */

int __fastcall PropsToXmlEngine::_WritePropAttributeString(
        struct IXmlWriter **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int result; // eax

  result = PropsToXmlEngine::_WritePendingElement(this, (struct CXPContext **)*this);
  if ( result >= 0 )
  {
    if ( a2 && *a2 || StrCmpW(L"xmlns", a3) )
      return ((__int64 (__fastcall *)(struct IXmlWriter *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, const unsigned __int16 *))this[1]->lpVtbl->WriteAttributeString)(
               this[1],
               a2,
               a3,
               0LL,
               a4);
    else
      return ((__int64 (__fastcall *)(struct IXmlWriter *, const WCHAR *, _QWORD, _QWORD, const unsigned __int16 *))this[1]->lpVtbl->WriteAttributeString)(
               this[1],
               L"xmlns",
               0LL,
               0LL,
               a4);
  }
  return result;
}
