/*
 * XREFs of ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BC7C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804BCE74 (-UpdateSingleConflictResponse@@YA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 *     WPP_SF_DsDD @ 0x1804C126C (WPP_SF_DsDD.c)
 */

__int64 __fastcall CConflictDialogData::UpdateConflictItemState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v6; // ebx
  _UNKNOWN **v8; // r10
  unsigned int v9; // edi
  bool v10; // zf
  const char *v11; // rdx
  int updated; // eax
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v16; // [rsp+20h] [rbp-58h]
  unsigned int v17; // [rsp+8Ch] [rbp+14h]

  v17 = HIDWORD(a2);
  v6 = a2;
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v10 = HIDWORD(a2) == 0;
    v11 = "true";
    if ( v10 )
      v11 = "false";
    WPP_SF_DsDD(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)v11, a3, v6, (__int64)v11, a3, a4);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    if ( (a3 & 3) != 0
      && ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0
      && a4 - 1 <= 1
      && v6 < *(_DWORD *)(a1 + 64) )
    {
      updated = UpdateSingleConflictResponse(*(unsigned int *)(*(_QWORD *)(a1 + 56) + 4LL * v6), a3, a4, v17);
      *(_DWORD *)(v13 + 4 * v14) = updated;
      return v9;
    }
    v9 = -2147024809;
  }
  else
  {
    v9 = -2147483634;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
  {
    LODWORD(v16) = a3;
    WPP_SF_Dd((__int64)v8[2], 0x65u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v6, v16);
  }
  return v9;
}
