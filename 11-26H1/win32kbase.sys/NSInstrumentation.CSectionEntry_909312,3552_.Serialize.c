/*
 * XREFs of ?Serialize@?$CSectionEntry@$0NOAAA@$0NOA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 * Callers:
 *     ?Serialize@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@QEAA_NAEAVSerializer@2@@Z
 * Callees:
 *     ??$Serialize@I@Serializer@NSInstrumentation@@QEAA_NAEAI@Z
 *     ?AdvanceBytes@Serializer@NSInstrumentation@@QEAA_N_K@Z
 *     ?SerializeBytes@Serializer@NSInstrumentation@@QEAA_NPEAX_K@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     RIMLockShared
 */

bool __fastcall NSInstrumentation::CSectionEntry<909312,3552>::Serialize(__int64 a1, NSInstrumentation::Serializer *a2)
{
  unsigned int v4; // ebp
  bool v5; // bl
  __int64 v6; // rsi
  PULONG_PTR v7; // r14
  __int64 v8; // rbp

  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) << 12;
  if ( v4 > 0xDE000 )
  {
    v4 = 909312;
  }
  v5 = 0;
  if ( !NSInstrumentation::Serializer::SerializeBytes(a2, *(void **)(a1 + 24), v4)
    || !NSInstrumentation::Serializer::AdvanceBytes(a2, 909312 - v4) )
  {
    return 0;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(PULONG_PTR *)v6;
  RIMLockShared(*(PULONG_PTR *)v6);
  v8 = *(_QWORD *)(v6 + 16) ^ *(_QWORD *)(v6 + 24);
  if ( NSInstrumentation::Serializer::Serialize<unsigned int>((__int64)a2, (_DWORD *)(v6 + 32))
    && NSInstrumentation::Serializer::Serialize<unsigned int>((__int64)a2, (_DWORD *)(v6 + 36)) )
  {
    v5 = NSInstrumentation::Serializer::SerializeBytes(a2, *(void **)(v8 + 8), 0x1CuLL) != 0;
  }
  W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v7);
  return v5;
}
