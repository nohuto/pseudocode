/*
 * XREFs of ?SyncAndTestFreeze@tagPROCESSINFO@@QEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?JITThaw@tagPROCESSINFO@@AEAA_NXZ
 */

char __fastcall tagPROCESSINFO::SyncAndTestFreeze(tagPROCESSINFO *this)
{
  int IsProcessDeepFrozen; // eax
  int v3; // r8d
  char result; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  IsProcessDeepFrozen = KfIsProcessDeepFrozen(*(_QWORD *)this);
  v3 = *((_DWORD *)this + 294);
  if ( (IsProcessDeepFrozen == 0) == v3 )
  {
    return v3 == 0;
  }
  if ( IsProcessDeepFrozen )
  {
    return 1;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v7);
  result = tagPROCESSINFO::JITThaw(this, v5, v6) ^ 1;
  if ( v7[0] )
  {
    --*(_DWORD *)(v8 + 28);
  }
  return result;
}
