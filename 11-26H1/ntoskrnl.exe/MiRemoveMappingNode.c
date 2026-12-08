/*
 * XREFs of MiRemoveMappingNode
 * Callers:
 *     MmFreeMappingAddress
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlRemoveNode
 */

_QWORD *__fastcall MiRemoveMappingNode(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v3; // rbp
  KIRQL v4; // al
  _QWORD *v5; // rbx
  ULONG_PTR v6; // r8
  KIRQL v7; // di
  ULONG_PTR v8; // rcx

  v3 = (unsigned int)BugCheckParameter3;
  v4 = ExAcquireSpinLockExclusive(&dword_140E34F28);
  v5 = (_QWORD *)qword_140E34F30;
  v6 = BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL;
  v7 = v4;
  if ( !qword_140E34F30 )
  {
    goto LABEL_11;
  }
  do
  {
    v8 = v5[3];
    if ( v6 < v8 )
    {
      v5 = (_QWORD *)*v5;
    }
    else
    {
      if ( v6 < v8 + (v5[4] << 12) )
      {
        break;
      }
      v5 = (_QWORD *)v5[1];
    }
  }
  while ( v5 );
  if ( !v5 )
  {
LABEL_11:
    KeBugCheckEx(0xDAu, 0x106uLL, BugCheckParameter2, v3, 0LL);
  }
  RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E34F30, (__int64)v5);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F28);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E34F28, v7);
  }
  return v5;
}
