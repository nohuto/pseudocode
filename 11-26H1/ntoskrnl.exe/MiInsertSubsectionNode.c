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
  __int64 *v3; // r14
  KIRQL v6; // di
  _QWORD *v7; // r10
  bool v8; // r8
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  _QWORD *v11; // rax

  v3 = (__int64 *)(a1 + 288);
  if ( a3 )
  {
    v6 = 17;
  }
  else
  {
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  }
  v7 = (_QWORD *)*v3;
  v8 = 0;
  if ( !*v3 )
  {
    goto LABEL_10;
  }
  while ( 1 )
  {
    v9 = *(unsigned int *)(a2 + 36) | ((*(_DWORD *)(a2 + 32) & 0xFFC0LL) << 26);
    v10 = *((unsigned int *)v7 - 5) | ((*(_DWORD *)(v7 - 3) & 0xFFC0LL) << 26);
    if ( v9 <= v10 + *((unsigned int *)v7 - 4) - (*((_DWORD *)v7 - 6) < 0x100000u) && v9 < v10 )
    {
      break;
    }
    v11 = (_QWORD *)v7[1];
    if ( !v11 )
    {
      v8 = 1;
      goto LABEL_10;
    }
LABEL_7:
    v7 = v11;
  }
  v11 = (_QWORD *)*v7;
  if ( *v7 )
  {
    goto LABEL_7;
  }
  v8 = 0;
LABEL_10:
  RtlAvlInsertNodeEx(v3, (unsigned __int64)v7, v8, (_QWORD *)(a2 + 56));
  ++*(_QWORD *)(a1 + 296);
  *(_QWORD *)(a1 + 304) = a2;
  if ( v6 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v6);
  }
}
