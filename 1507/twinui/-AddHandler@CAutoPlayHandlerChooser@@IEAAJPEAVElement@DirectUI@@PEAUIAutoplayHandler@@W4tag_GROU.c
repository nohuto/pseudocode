/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1801ECDC8
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801ECEC0 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801ECF90 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801ED110 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1801ED638 (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801EFF7C (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandler(
        CAutoPlayHandlerChooser *a1,
        DirectUI::Element *a2,
        __int64 a3,
        int a4)
{
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // eax
  DirectUI::Element *v12; // rbx
  int v13; // edx
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v16; // [rsp+70h] [rbp+18h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a3 + 32LL))(a3, pv);
  if ( v8 >= 0
    && !(*(unsigned int (__fastcall **)(CAutoPlayHandlerChooser *, LPVOID))(*(_QWORD *)a1 + 128LL))(a1, pv[0]) )
  {
    v10 = *((_QWORD *)a1 + 38);
    v16 = 0LL;
    v11 = AutoPlayTile::CreateAndInit(v9, a2, a3, v10, a4, &v16);
    v12 = v16;
    v8 = v11;
    if ( v11 < 0
      || (v8 = DirectUI::Element::Add(a2, v16), v8 < 0)
      || (v8 = CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(a1, v13), v8 < 0) )
    {
      if ( v12 )
        DirectUI::Element::Destroy(v12, 1);
    }
  }
  CoTaskMemFree(pv[0]);
  return (unsigned int)v8;
}
