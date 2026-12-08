/*
 * XREFs of MiActivateCombineBlock
 * Callers:
 *     MiCombineInitialFinish
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlInsertNodeEx
 */

void __fastcall MiActivateCombineBlock(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rdi
  bool v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 392));
  v4 = a2 + 8;
  v5 = a2[3];
  v6 = a2[6] & 0x1FLL;
  v7 = 16LL * (a2[3] & 0xF);
  v8 = a2[3] & 0xF;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v7 + a1 + 104));
  v9 = 0;
  v10 = *(_QWORD *)(a1 + 16 * (v8 + 6));
  if ( v10 )
  {
    while ( 1 )
    {
      if ( v5 <= *(_QWORD *)(v10 + 24)
        && (v5 < *(_QWORD *)(v10 + 24)
         || (unsigned int)v6 <= (*(_DWORD *)(v10 + 48) & 0x1Fu)
         && ((unsigned int)v6 < (*(_DWORD *)(v10 + 48) & 0x1Fu) || v4 && *v4 < *(_QWORD *)(v10 + 64))) )
      {
        v11 = *(_QWORD *)v10;
        if ( !*(_QWORD *)v10 )
        {
          break;
        }
      }
      else
      {
        v11 = *(_QWORD *)(v10 + 8);
        if ( !v11 )
        {
          v9 = 1;
          break;
        }
      }
      v10 = v11;
    }
  }
  RtlAvlInsertNodeEx((LIST_ENTRY *)(a1 + 16 * (v8 + 6)), v10, v9, a2);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v7 + a1 + 104));
}
