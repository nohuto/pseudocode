/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804C0134
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B9380 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804BD76C (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804BFCC4 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BD838 (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804BF5F0 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804BF8BC (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804C0368 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     WPP_SF_DDD @ 0x1804C0DFC (WPP_SF_DDD_ea_1804C0DFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // esi
  _UNKNOWN **v7; // rcx
  int v8; // edi
  unsigned int v9; // ebp
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  unsigned int v13; // r11d
  unsigned int v14; // edi
  unsigned int v15; // edi
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-48h]
  IndividualConflictsDialogHWNDElement *v19; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-30h] BYREF

  v19 = this;
  v20 = 0;
  DirectUI::Element::StartDefer(this, &v20);
  v5 = (unsigned int)(*((_DWORD *)this + 104) - *((_DWORD *)this + 106)) >> 1;
  if ( a2 >= v5 )
  {
    v6 = a2 - v5;
    if ( a2 - v5 > *((_DWORD *)this + 102) - *((_DWORD *)this + 104) )
      v6 = *((_DWORD *)this + 102) - *((_DWORD *)this + 104);
  }
  else
  {
    v6 = 0;
  }
  v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, v4, a2, *((_DWORD *)this + 105), v6);
    v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v8 = *((_DWORD *)this + 104);
  if ( v8 && (v9 = *((_DWORD *)this + 105), v10 = v8 + v9 - 1, v10 >= v6) && (v11 = v6 + v8 - 1, v11 >= v9) )
  {
    v12 = *((_DWORD *)this + 105);
    if ( v9 <= v6 )
      v12 = v6;
    if ( v10 >= v11 )
      v10 = v6 + v8 - 1;
    v13 = v10 - v12;
    if ( v10 - v12 + 1 == v8 )
    {
      if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 8) != 0 )
        WPP_SF_(v7[2], 57LL, &WPP_fedc612f659c3164117db71767d94b12_Traceguids);
      v14 = 1;
      goto LABEL_33;
    }
    if ( v12 == v9 )
    {
      v9 += v13 + 1;
    }
    else if ( v10 + 1 != v8 + v9 )
    {
      v14 = -2147024809;
      goto LABEL_35;
    }
    v15 = v8 - (v13 + 1);
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 8) != 0 )
    {
      LODWORD(v18) = v9;
      WPP_SF_Dd((__int64)v7[2], 0x3Au, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v15, v18);
    }
    v16 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v9, v15);
  }
  else
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 8) != 0 )
    {
      LODWORD(v18) = v6;
      WPP_SF_Dd((__int64)v7[2], 0x38u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v8, v18);
    }
    *((_DWORD *)this + 105) = v6;
    v16 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
            this,
            1u,
            *((_DWORD *)this + 104));
  }
  v14 = v16;
  if ( v16 >= 0 )
  {
LABEL_33:
    IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(this);
    IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
    goto LABEL_38;
  }
  v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_35:
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 2) != 0 )
    WPP_SF_d((__int64)v7[2], 0x3Bu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v14);
LABEL_38:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v19);
  return v14;
}
