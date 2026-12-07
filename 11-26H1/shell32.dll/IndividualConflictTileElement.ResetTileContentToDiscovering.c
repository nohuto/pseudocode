/*
 * XREFs of ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ
 *     ?SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_Dd
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictTileElement::ResetTileContentToDiscovering(
        IndividualConflictTileElement *this,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  unsigned __int16 *v8; // rdx
  __int64 v9; // rbx
  const unsigned __int16 *DiscoveringString; // rax
  __int64 v12; // [rsp+20h] [rbp-478h]
  __int64 v13; // [rsp+30h] [rbp-468h] BYREF
  int v14; // [rsp+38h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-458h] BYREF
  unsigned __int16 v16[264]; // [rsp+250h] [rbp-248h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *((_DWORD *)this + 74),
      a2);
  }
  *((_DWORD *)this + 74) = a2;
  v13 = *((_QWORD *)this + 25);
  v14 = 0;
  DirectUI::Element::StartDefer(v13, (__int64)&v14);
  if ( a2 == -1 )
  {
    DirectUI::Element::SetAccName((__int64)this, (__int64)&pszStart);
    v8 = L"eltConflictHidden";
    goto LABEL_9;
  }
  memset_0(Buffer, 0, 0x208uLL);
  LODWORD(v12) = a3;
  if ( _FormatMessageFromId(0x81A9u, Buffer, 0x104u, (unsigned int)(*((_DWORD *)this + 74) + 1), v12) >= 0 )
  {
    DirectUI::Element::SetAccName((__int64)this, (__int64)Buffer);
    memset_0(v16, 0, 0x208uLL);
    if ( (int)StringCchPrintfW(v16, 0x104uLL, L"eltConflict%u", *((unsigned int *)this + 74)) >= 0 )
    {
      v8 = v16;
LABEL_9:
      DirectUI::Element::SetID((__int64)this, (__int64)v8);
    }
  }
  DirectUI::Element::SetContentString(*((_QWORD *)this + 31), (__int64)&pszStart);
  DirectUI::Element::SetClass(*((_QWORD *)this + 31), (__int64)&pszStart);
  DirectUI::Element::SetContentString(*((_QWORD *)this + 32), (__int64)&pszStart);
  DirectUI::Element::SetClass(*((_QWORD *)this + 32), (__int64)&pszStart);
  DirectUI::Element::SetContentString(*((_QWORD *)this + 31), (__int64)&pszStart);
  DirectUI::Element::SetClass(*((_QWORD *)this + 31), (__int64)&pszStart);
  DirectUI::Element::SetContentString(*((_QWORD *)this + 32), (__int64)&pszStart);
  DirectUI::Element::SetClass(*((_QWORD *)this + 32), (__int64)&pszStart);
  DirectUI::Element::SetContentString(*((_QWORD *)this + 33), (__int64)&pszStart);
  DirectUI::Element::SetContentString(*((_QWORD *)this + 34), (__int64)&pszStart);
  DirectUI::Element::SetContentString(*((_QWORD *)this + 35), (__int64)&pszStart);
  DirectUI::Element::SetContentString(*((_QWORD *)this + 36), (__int64)&pszStart);
  v9 = *((_QWORD *)this + 30);
  DiscoveringString = IndividualConflictsDialogHWNDElement::GetDiscoveringString(*((IndividualConflictsDialogHWNDElement **)this
                                                                                 + 25));
  DirectUI::Element::SetContentString(v9, (__int64)DiscoveringString);
  IndividualConflictTileElement::SetTileAspect(this, a4);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
  return 0LL;
}
