/*
 * XREFs of ?OnModifyingActionCompletion@ProtectableFromChange@@QEAAXE@Z
 * Callers:
 *     ?_SetContainingVidPn@DMMVIDPNTOPOLOGY@@IEAAXPEAVDMMVIDPN@@@Z
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 * Callees:
 *     ?DisallowModifyingAction@ProtectableFromChange@@QEAAXE@Z
 */

void __fastcall ProtectableFromChange::OnModifyingActionCompletion(ProtectableFromChange *this, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi

  v3 = (unsigned __int8)a2;
  if ( (unsigned __int64)(unsigned __int8)a2 >= *((_QWORD *)this + 10) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 82;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v3) != 255LL )
  {
    if ( v3 >= *((_QWORD *)this + 10) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 82;
    }
    --*(_QWORD *)(*((_QWORD *)this + 11) + 8 * v3);
  }
  if ( v3 >= *((_QWORD *)this + 10) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 82;
  }
  if ( !*(_QWORD *)(*((_QWORD *)this + 11) + 8 * v3) )
  {
    LOBYTE(a2) = v3;
    ProtectableFromChange::DisallowModifyingAction(this, a2, a3);
  }
}
