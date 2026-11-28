/*
 * XREFs of ?XcAddXmlPI@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x18022789C
 * Callers:
 *     WwanProfileGenerateXml @ 0x180226FB0 (WwanProfileGenerateXml.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18022711C (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcAddXmlPI(struct IXMLDOMDocument2 *a1)
{
  int v2; // eax
  unsigned int v3; // r14d
  int v4; // eax
  BSTR bstrString; // [rsp+48h] [rbp+10h] BYREF
  BSTR v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  bstrString = 0LL;
  v8 = 0LL;
  AtlAssignNoThrow(&v7, (const OLECHAR *)L"xml");
  AtlAssignNoThrow(&bstrString, (const OLECHAR *)L"version=\"1.0\"");
  if ( v7 && bstrString )
  {
    v2 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, BSTR, BSTR, __int64 *))a1->lpVtbl->createProcessingInstruction)(
           a1,
           v7,
           bstrString,
           &v8);
    v3 = v2;
    if ( v2 >= 0 )
      goto LABEL_7;
    if ( (v2 & 0x1FFF0000) == 0x70000 )
      v3 = (unsigned __int16)v2;
    if ( !v3 )
    {
LABEL_7:
      v4 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, __int64, _QWORD))a1->lpVtbl->appendChild)(a1, v8, 0LL);
      v3 = v4;
      if ( v4 < 0 )
      {
        if ( (v4 & 0x1FFF0000) == 0x70000 )
          v3 = (unsigned __int16)v4;
      }
      else
      {
        v3 = 0;
      }
    }
  }
  else
  {
    v3 = 14;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  SysFreeString(bstrString);
  SysFreeString(v7);
  return v3;
}
