/*
 * XREFs of ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x18022802C
 * Callers:
 *     _loadProfileXml @ 0x180225C2C (_loadProfileXml.c)
 *     ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180228734 (-XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     WpParseProfileXml @ 0x180229150 (WpParseProfileXml.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall XcGetLoadError(struct IXMLDOMDocument2 *a1)
{
  struct IXMLDOMDocument2Vtbl *lpVtbl; // rax
  unsigned int v2; // esi
  int v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  lpVtbl = a1->lpVtbl;
  v5 = 0LL;
  v2 = 1206;
  if ( !((unsigned int (__fastcall *)(struct IXMLDOMDocument2 *, __int64 *))lpVtbl->get_parseError)(a1, &v5)
    && !(*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v4)
    && v4 == -2147024882 )
  {
    v2 = 14;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v2;
}
