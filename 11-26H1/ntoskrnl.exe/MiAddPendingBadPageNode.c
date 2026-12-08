/*
 * XREFs of MiAddPendingBadPageNode
 * Callers:
 *     MiSetPfnRemovalRequested
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlInsertNodeEx
 */

void __fastcall MiAddPendingBadPageNode(unsigned __int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdx
  bool v5; // r8
  _QWORD *v6; // rax

  if ( a2 )
  {
    a2[3] = a1;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
  if ( !a2 )
  {
    ++qword_140E2EED8;
    goto LABEL_13;
  }
  v4 = (_QWORD *)qword_140E2EEC0;
  v5 = 0;
  if ( !qword_140E2EEC0 )
  {
    goto LABEL_11;
  }
  while ( a1 < v4[3] )
  {
    v6 = (_QWORD *)*v4;
    if ( !*v4 )
    {
      goto LABEL_11;
    }
LABEL_9:
    v4 = v6;
  }
  v6 = (_QWORD *)v4[1];
  if ( v6 )
  {
    goto LABEL_9;
  }
  v5 = 1;
LABEL_11:
  RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140E2EEC0, (unsigned __int64)v4, v5, a2);
LABEL_13:
  ++qword_140E2EEC8;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
}
