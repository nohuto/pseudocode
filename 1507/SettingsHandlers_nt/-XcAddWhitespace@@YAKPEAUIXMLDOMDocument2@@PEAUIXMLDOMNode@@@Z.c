/*
 * XREFs of ?XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z @ 0x1802277A8
 * Callers:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18022721C (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18022711C (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcAddWhitespace(struct IXMLDOMDocument2 *a1, struct IXMLDOMNode *a2)
{
  unsigned int v4; // ebp
  int v5; // eax
  int v6; // eax
  BSTR bstrString; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  bstrString = 0LL;
  v9 = 0LL;
  AtlAssignNoThrow(&bstrString, (const OLECHAR *)L"\n");
  if ( bstrString )
  {
    v5 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, BSTR, __int64 *))a1->lpVtbl->createTextNode)(
           a1,
           bstrString,
           &v9);
    v4 = v5;
    if ( v5 >= 0 )
      goto LABEL_7;
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v4 = (unsigned __int16)v5;
    if ( !v4 )
    {
LABEL_7:
      v6 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, __int64, _QWORD))a2->appendChild)(a2, v9, 0LL);
      v4 = v6;
      if ( v6 < 0 )
      {
        if ( (v6 & 0x1FFF0000) == 0x70000 )
          v4 = (unsigned __int16)v6;
      }
      else
      {
        v4 = 0;
      }
    }
  }
  else
  {
    v4 = 14;
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  SysFreeString(bstrString);
  return v4;
}
