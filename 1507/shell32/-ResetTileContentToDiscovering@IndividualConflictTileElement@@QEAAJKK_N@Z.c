/*
 * XREFs of ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180450E90
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180453894 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x180453EE8 (-_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualCo.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x180455C0C (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x180455E50 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180209D14 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ @ 0x18044F9B4 (-GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ.c)
 *     ?SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z @ 0x180452044 (-SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z.c)
 */

__int64 __fastcall IndividualConflictTileElement::ResetTileContentToDiscovering(
        IndividualConflictTileElement *this,
        int a2,
        int a3,
        bool a4)
{
  DirectUI::Element *v8; // rcx
  unsigned __int16 *v9; // rdx
  const unsigned __int16 *DiscoveringString; // rax
  DirectUI::Element *v12; // [rsp+30h] [rbp-468h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-458h] BYREF
  unsigned __int16 v15[264]; // [rsp+250h] [rbp-248h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      *((_DWORD *)this + 72));
  v8 = (DirectUI::Element *)*((_QWORD *)this + 24);
  v13 = 0;
  v12 = v8;
  *((_DWORD *)this + 72) = a2;
  DirectUI::Element::StartDefer(v8, &v13);
  if ( a2 == -1 )
  {
    DirectUI::Element::SetAccName(this, &pvParam);
    v9 = L"eltConflictHidden";
    goto LABEL_9;
  }
  memset_0(Buffer, 0, 0x208uLL);
  if ( _FormatMessageFromId(0x81A9u, Buffer, 0x104u, (unsigned int)(*((_DWORD *)this + 72) + 1), a3) >= 0 )
  {
    DirectUI::Element::SetAccName(this, Buffer);
    memset_0(v15, 0, 0x208uLL);
    if ( (int)StringCchPrintfW(v15, 260LL, L"eltConflict%u", *((unsigned int *)this + 72)) >= 0 )
    {
      v9 = v15;
LABEL_9:
      DirectUI::Element::SetID(this, v9);
    }
  }
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 30), &pvParam);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 30), &pvParam);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 31), &pvParam);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 31), &pvParam);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 30), &pvParam);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 30), &pvParam);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 31), &pvParam);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 31), &pvParam);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 32), &pvParam);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 33), &pvParam);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 34), &pvParam);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 35), &pvParam);
  DiscoveringString = IndividualConflictsDialogHWNDElement::GetDiscoveringString(*((IndividualConflictsDialogHWNDElement **)this
                                                                                 + 24));
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 29), DiscoveringString);
  IndividualConflictTileElement::SetTileAspect(this, a4);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
  return 0LL;
}
