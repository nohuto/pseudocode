/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 * Callers:
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_Dd
 *     WPP_SF_DDD
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // esi
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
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
  int v19; // [rsp+20h] [rbp-48h]
  unsigned int v20; // [rsp+28h] [rbp-40h]
  IndividualConflictsDialogHWNDElement *v21; // [rsp+30h] [rbp-38h] BYREF
  int v22; // [rsp+38h] [rbp-30h] BYREF

  v21 = this;
  v22 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v22);
  v5 = (unsigned int)(*((_DWORD *)this + 104) - *((_DWORD *)this + 106)) >> 1;
  if ( a2 >= v5 )
  {
    v6 = a2 - v5;
    if ( a2 - v5 > *((_DWORD *)this + 102) - *((_DWORD *)this + 104) )
    {
      v6 = *((_DWORD *)this + 102) - *((_DWORD *)this + 104);
    }
  }
  else
  {
    v6 = 0;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v20 = v6;
    v19 = *((_DWORD *)this + 105);
    WPP_SF_DDD(WPP_GLOBAL_Control->Logger, 0x37u, v4, a2, v19, v20, v21);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = *((_DWORD *)this + 104);
  if ( v8 && (v9 = *((_DWORD *)this + 105), v10 = v8 + v9 - 1, v10 >= v6) && (v11 = v6 + v8 - 1, v11 >= v9) )
  {
    v12 = *((_DWORD *)this + 105);
    if ( v9 <= v6 )
    {
      v12 = v6;
    }
    if ( v10 >= v11 )
    {
      v10 = v6 + v8 - 1;
    }
    v13 = v10 - v12;
    if ( v10 - v12 + 1 == v8 )
    {
      if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 8) != 0 )
      {
        WPP_SF_(v7->Logger, 0x39u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
      }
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
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 8) != 0 )
    {
      LODWORD(v18) = v9;
      WPP_SF_Dd(v7->Logger, 0x3Au, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v15, v18);
    }
    v16 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v9, v15);
  }
  else
  {
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 8) != 0 )
    {
      LODWORD(v18) = v6;
      WPP_SF_Dd(v7->Logger, 0x38u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v8, v18);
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
  v7 = WPP_GLOBAL_Control;
LABEL_35:
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 2) != 0 )
  {
    WPP_SF_d(v7->Logger, 0x3Bu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v14);
  }
LABEL_38:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  return v14;
}
