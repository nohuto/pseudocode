/*
 * XREFs of ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1804BA344
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BD580 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x1804BDA88 (-_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualCo.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804BF5F0 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x1804BF814 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CA804 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ @ 0x1804B8A8C (-GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ.c)
 *     ?SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z @ 0x1804BB634 (-SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictTileElement::ResetTileContentToDiscovering(
        IndividualConflictTileElement *this,
        int a2,
        int a3,
        bool a4)
{
  unsigned __int16 *v8; // rdx
  DirectUI::Element *v9; // rbx
  const unsigned __int16 *DiscoveringString; // rax
  __int64 v12; // [rsp+20h] [rbp-478h]
  DirectUI::Element *v13; // [rsp+30h] [rbp-468h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-458h] BYREF
  unsigned __int16 v16[264]; // [rsp+250h] [rbp-248h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *((_DWORD *)this + 74),
      a2);
  *((_DWORD *)this + 74) = a2;
  v13 = (DirectUI::Element *)*((_QWORD *)this + 25);
  v14 = 0;
  DirectUI::Element::StartDefer(v13, &v14);
  if ( a2 == -1 )
  {
    DirectUI::Element::SetAccName(this, &pszStart);
    v8 = L"eltConflictHidden";
    goto LABEL_9;
  }
  memset_0(Buffer, 0, 0x208uLL);
  LODWORD(v12) = a3;
  if ( _FormatMessageFromId(0x81A9u, Buffer, 0x104u, (unsigned int)(*((_DWORD *)this + 74) + 1), v12) >= 0 )
  {
    DirectUI::Element::SetAccName(this, Buffer);
    memset_0(v16, 0, 0x208uLL);
    if ( (int)StringCchPrintfW(v16, 0x104uLL, L"eltConflict%u", *((unsigned int *)this + 74)) >= 0 )
    {
      v8 = v16;
LABEL_9:
      DirectUI::Element::SetID(this, v8);
    }
  }
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 31), &pszStart);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 31), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 32), &pszStart);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 32), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 31), &pszStart);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 31), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 32), &pszStart);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 32), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 33), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 34), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 35), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 36), &pszStart);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 30);
  DiscoveringString = IndividualConflictsDialogHWNDElement::GetDiscoveringString(*((IndividualConflictsDialogHWNDElement **)this
                                                                                 + 25));
  DirectUI::Element::SetContentString(v9, DiscoveringString);
  IndividualConflictTileElement::SetTileAspect(this, a4);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
  return 0LL;
}
