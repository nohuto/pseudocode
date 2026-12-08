/*
 * XREFs of MiUpdatePageFileList
 * Callers:
 *     MiDeletePagefile
 *     MiIncreaseCommitLimits
 *     MiInsertPageFileInList
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiUpdatePageFileList(__int64 a1, char a2)
{
  _QWORD *v4; // rbp
  KIRQL v5; // di
  unsigned __int64 v6; // rcx
  bool v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rax

  if ( !*(_QWORD *)(a1 + 24) )
  {
    return;
  }
  v4 = (_QWORD *)(a1 + 232);
  if ( (a2 & 2) != 0 )
  {
    v5 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36308);
  }
  else
  {
    v5 = ExAcquireSpinLockExclusive(&dword_140E36308);
  }
  if ( (a2 & 1) == 0 )
  {
    RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E36300, (__int64)v4);
    goto LABEL_14;
  }
  v6 = *(_QWORD *)(a1 + 24);
  *(_WORD *)(a1 + 172) |= 0x100u;
  v7 = 0;
  v8 = (_QWORD *)qword_140E36300;
  if ( !qword_140E36300 )
  {
    goto LABEL_10;
  }
  while ( v6 < *(v8 - 26) )
  {
    v9 = (_QWORD *)*v8;
    if ( !*v8 )
    {
      goto LABEL_10;
    }
LABEL_12:
    v8 = v9;
  }
  v9 = (_QWORD *)v8[1];
  if ( v9 )
  {
    goto LABEL_12;
  }
  v7 = 1;
LABEL_10:
  RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140E36300, (unsigned __int64)v8, v7, v4);
LABEL_14:
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36308);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E36308, v5);
  }
}
