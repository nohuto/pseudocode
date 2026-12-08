/*
 * XREFs of MiInsertSubsectionNode
 * Callers:
 *     MiCreateDataFileMap
 *     MiFinishExtendAppend
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     RtlAvlInsertNodeEx
 */

void __fastcall MiInsertSubsectionNode(__int64 a1, __int64 a2, int a3)
{
  LIST_ENTRY *v3; // r14
  KIRQL v6; // di
  struct _LIST_ENTRY *Flink; // r10
  bool v8; // r8
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  struct _LIST_ENTRY *Blink; // rax

  v3 = (LIST_ENTRY *)(a1 + 288);
  if ( a3 )
  {
    v6 = 17;
  }
  else
  {
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  }
  Flink = v3->Flink;
  v8 = 0;
  if ( !v3->Flink )
  {
    goto LABEL_10;
  }
  while ( 1 )
  {
    v9 = *(unsigned int *)(a2 + 36) | ((*(_DWORD *)(a2 + 32) & 0xFFC0LL) << 26);
    v10 = HIDWORD(Flink[-2].Blink) | (((__int64)Flink[-2].Blink & 0xFFC0LL) << 26);
    if ( v9 <= v10 + LODWORD(Flink[-1].Flink) - (LODWORD(Flink[-2].Blink) < 0x100000) && v9 < v10 )
    {
      break;
    }
    Blink = Flink->Blink;
    if ( !Blink )
    {
      v8 = 1;
      goto LABEL_10;
    }
LABEL_7:
    Flink = Blink;
  }
  Blink = Flink->Flink;
  if ( Flink->Flink )
  {
    goto LABEL_7;
  }
  v8 = 0;
LABEL_10:
  RtlAvlInsertNodeEx(v3, (unsigned __int64)Flink, v8, (_QWORD *)(a2 + 56));
  ++*(_QWORD *)(a1 + 296);
  *(_QWORD *)(a1 + 304) = a2;
  if ( v6 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v6);
  }
}
