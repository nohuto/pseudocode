/*
 * XREFs of RtlpHpPgInsertBusyDescriptor
 * Callers:
 *     RtlpHpPgContextAllocate
 *     RtlpHpPgContextFree
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpPgCompareDescriptors
 *     RtlpHpReleaseLockExclusive
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall RtlpHpPgInsertBusyDescriptor(__int64 a1, _RTL_BALANCED_NODE *a2)
{
  char v4; // al
  signed __int64 v5; // rbx
  unsigned __int8 v6; // r13
  unsigned __int64 v7; // rbp
  BOOLEAN v8; // r8
  int v9; // edi
  unsigned __int64 v10; // rax
  int v11; // edx

  v4 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 96), *(unsigned __int8 *)(a1 + 90));
  v5 = *(_QWORD *)(a1 + 104);
  v6 = v4;
  v7 = (unsigned __int64)a2[1].Children[0];
  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 && v5 )
  {
    v5 ^= a1 + 104;
  }
  v8 = 0;
  v9 = *(_BYTE *)(a1 + 112) & 1;
  if ( v5 )
  {
    while ( 1 )
    {
      if ( (int)RtlpHpPgCompareDescriptors(v7, v5) < 0 )
      {
        v10 = *(_QWORD *)v5;
        if ( v9 )
        {
          if ( !v10 )
          {
            goto LABEL_16;
          }
          v10 ^= v5;
        }
        if ( !v10 )
        {
LABEL_16:
          v8 = 0;
          break;
        }
      }
      else
      {
        v10 = *(_QWORD *)(v5 + 8);
        if ( v9 )
        {
          if ( !v10 )
          {
            goto LABEL_10;
          }
          v10 ^= v5;
        }
        if ( !v10 )
        {
LABEL_10:
          v8 = 1;
          break;
        }
      }
      v5 = v10;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 104), (PRTL_BALANCED_NODE)v5, v8, a2);
  v11 = *(unsigned __int8 *)(a1 + 90);
  ++*(_DWORD *)(a1 + 136);
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 96), v11, v6);
}
