/*
 * XREFs of MiUpdatePerSessionProto
 * Callers:
 *     MiCreatePerSessionProtos
 *     MiDereferenceSubsectionProtos
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiUpdatePerSessionProto(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  LONG *v4; // rsi
  KIRQL v8; // al
  LIST_ENTRY *v9; // rcx
  KIRQL v10; // r14
  unsigned __int64 Flink; // rdx
  bool v12; // r8
  unsigned __int64 v13; // rax

  v4 = (LONG *)(a1 + 72);
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v9 = (LIST_ENTRY *)(a2 + 24);
  v10 = v8;
  if ( !a4 )
  {
    RtlAvlRemoveNode(v9, a3);
    goto LABEL_3;
  }
  Flink = (unsigned __int64)v9->Flink;
  v12 = 0;
  if ( !v9->Flink )
  {
    goto LABEL_11;
  }
  while ( *(_DWORD *)(a3 + 64) < *(_DWORD *)(Flink + 64) )
  {
    v13 = *(_QWORD *)Flink;
    if ( !*(_QWORD *)Flink )
    {
      goto LABEL_11;
    }
LABEL_8:
    Flink = v13;
  }
  v13 = *(_QWORD *)(Flink + 8);
  if ( v13 )
  {
    goto LABEL_8;
  }
  v12 = 1;
LABEL_11:
  RtlAvlInsertNodeEx(v9, Flink, v12, (_QWORD *)a3);
LABEL_3:
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v10);
  }
}
