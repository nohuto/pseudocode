/*
 * XREFs of ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callers:
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___
 * Callees:
 *     WPP_SF_Dd
 */

__int64 __fastcall IndividualConflictTileElement::SetConflictItemState(__int64 a1, __int64 a2, int a3)
{
  int v4; // esi
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // edi
  __int64 v9; // rbx

  v4 = a2;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *(_DWORD *)(a1 + 296),
      a2);
  }
  v6 = 208LL;
  v7 = 216LL;
  if ( v4 != 1 )
  {
    v6 = 216LL;
  }
  LOBYTE(a2) = a3 == 2;
  v8 = DirectUI::Element::SetSelected(*(_QWORD *)(v6 + a1), a2);
  if ( v8 >= 0 && *(_BYTE *)(a1 + 300) && a3 == 2 )
  {
    if ( v4 != 1 )
    {
      v7 = 208LL;
    }
    v9 = *(_QWORD *)(v7 + a1);
    if ( (unsigned __int8)DirectUI::Element::GetSelected(v9) )
    {
      return (unsigned int)DirectUI::Element::SetSelected(v9, 0LL);
    }
  }
  return (unsigned int)v8;
}
