/*
 * XREFs of ?Release@CQuickLinks@@UEAAKXZ @ 0x1800D8840
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800D4598 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x1800D8490 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800D84B0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     CMenuBand_CreateInstance @ 0x1801AD990 (CMenuBand_CreateInstance.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180555AB0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x180556578 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180556640 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?Release@CQuickLinks@@WBA@EAAKXZ @ 0x180556950 (-Release@CQuickLinks@@WBA@EAAKXZ.c)
 *     ?Release@CISFBand@@WBI@EAAKXZ @ 0x180556960 (-Release@CISFBand@@WBI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WCA@EAAKXZ @ 0x180556970 (-Release@CQuickLinks@@WCA@EAAKXZ.c)
 *     ?Release@CISFBand@@WCI@EAAKXZ @ 0x180556980 (-Release@CISFBand@@WCI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WDA@EAAKXZ @ 0x180556990 (-Release@CQuickLinks@@WDA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WDI@EAAKXZ @ 0x1805569A0 (-Release@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WGA@EAAKXZ @ 0x1805569B0 (-Release@CQuickLinks@@WGA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WGI@EAAKXZ @ 0x1805569C0 (-Release@CQuickLinks@@WGI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHA@EAAKXZ @ 0x1805569D0 (-Release@CMenuBand@@WHA@EAAKXZ.c)
 *     ?Release@CISFBand@@WHI@EAAKXZ @ 0x1805569E0 (-Release@CISFBand@@WHI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WIA@EAAKXZ @ 0x1805569F0 (-Release@CMenuBand@@WIA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WII@EAAKXZ @ 0x180556A10 (-Release@CMenuBand@@WII@EAAKXZ.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180557008 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805579F8 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x180557F18 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 *     ?Release@CISFBand@@WBAI@EAAKXZ @ 0x18055A0D0 (-Release@CISFBand@@WBAI@EAAKXZ.c)
 *     ?Release@CISFBand@@WBBA@EAAKXZ @ 0x18055A0F0 (-Release@CISFBand@@WBBA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBBI@EAAKXZ @ 0x18055A110 (-Release@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBOA@EAAKXZ @ 0x18055A130 (-Release@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBOI@EAAKXZ @ 0x18055A150 (-Release@CQuickLinks@@WBOI@EAAKXZ.c)
 *     CQuickLinks_CreateInstance @ 0x18055D180 (CQuickLinks_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQuickLinks::Release(CQuickLinks *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 16);
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CQuickLinks *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
