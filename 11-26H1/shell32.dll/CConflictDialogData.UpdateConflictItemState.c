/*
 * XREFs of ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 *     WPP_SF_Dd
 *     WPP_SF_DsDD
 */

__int64 __fastcall CConflictDialogData::UpdateConflictItemState(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // esi
  unsigned int v6; // ebx
  WPP_TRACE_CONTROL_BLOCK *v8; // r10
  unsigned int v9; // edi
  bool v10; // zf
  const char *v11; // rdx
  int updated; // eax
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v16; // [rsp+20h] [rbp-58h]
  int v17; // [rsp+8Ch] [rbp+14h]

  v17 = HIDWORD(a2);
  v5 = a3;
  v6 = a2;
  v8 = WPP_GLOBAL_Control;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v10 = HIDWORD(a2) == 0;
    v11 = "true";
    if ( v10 )
    {
      v11 = "false";
    }
    WPP_SF_DsDD(WPP_GLOBAL_Control->Logger, (__int64)v11, a3, v6, v11, a3, a4);
    v8 = WPP_GLOBAL_Control;
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    if ( (v5 & 3) != 0
      && ((unsigned __int8)v5 & (unsigned __int8)(v5 - 1) & 3) == 0
      && (unsigned int)(a4 - 1) <= 1
      && v6 < *(_DWORD *)(a1 + 64) )
    {
      updated = UpdateSingleConflictResponse(*(_DWORD *)(*(_QWORD *)(a1 + 56) + 4LL * v6), v5, a4, v17);
      *(_DWORD *)(v13 + 4 * v14) = updated;
      return v9;
    }
    v9 = -2147024809;
  }
  else
  {
    v9 = -2147483634;
  }
  if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 8) != 0 )
  {
    LODWORD(v16) = v5;
    WPP_SF_Dd(v8->Logger, 0x65u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v6, v16);
  }
  return v9;
}
