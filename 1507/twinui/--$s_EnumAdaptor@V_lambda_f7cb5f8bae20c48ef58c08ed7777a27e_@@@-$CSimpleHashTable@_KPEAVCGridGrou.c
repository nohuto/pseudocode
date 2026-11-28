/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC904
 * Callers:
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_>(
        __int64 a1,
        __int64 a2,
        CGridGroup **a3)
{
  DirectUI::Element *GroupHeader; // rax
  struct HGADGET__ *DisplayNode; // [rsp+20h] [rbp-98h] BYREF
  int v6; // [rsp+30h] [rbp-88h]
  int v7; // [rsp+34h] [rbp-84h]
  float v8; // [rsp+64h] [rbp-54h]

  GroupHeader = CGridGroup::GetGroupHeader(*a3);
  v6 = 0;
  v8 = FLOAT_1_0;
  DisplayNode = DirectUI::Element::GetDisplayNode(GroupHeader);
  v7 = 2;
  SetTransitionVisualProperties(0LL, 1LL, &DisplayNode);
  return 1LL;
}
