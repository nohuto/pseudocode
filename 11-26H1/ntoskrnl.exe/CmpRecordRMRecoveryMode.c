/*
 * XREFs of CmpRecordRMRecoveryMode
 * Callers:
 *     CmpCompleteUnloadKey
 * Callees:
 *     HvMarkBaseBlockDirty
 */

bool __fastcall CmpRecordRMRecoveryMode(__int64 a1)
{
  __int64 v1; // rdi
  bool result; // al
  __int64 v3; // r8
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  unsigned int v6; // edx

  v1 = *(_QWORD *)(a1 + 4160);
  result = 0;
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    v4 = (_QWORD *)(v1 + 16);
    v5 = (_QWORD *)*v4;
    v6 = *(_DWORD *)(v3 + 144) & 0xFFFFFFFE;
    if ( (_QWORD *)*v4 != v4 )
    {
      v6 = *(_DWORD *)(v3 + 144) | 1;
    }
    *(_DWORD *)(v3 + 144) = v6;
    HvMarkBaseBlockDirty(a1);
    return v5 != v4;
  }
  return result;
}
