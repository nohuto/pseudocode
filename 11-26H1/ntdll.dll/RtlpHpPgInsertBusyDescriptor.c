/*
 * XREFs of RtlpHpPgInsertBusyDescriptor
 * Callers:
 *     RtlpHpPgContextAllocate
 *     RtlpHpPgContextFree
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpPgCompareDescriptors
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpPgInsertBusyDescriptor(__int64 a1, __int64 a2)
{
  signed __int64 v4; // rbx
  BOOLEAN v5; // r8
  int v6; // edi
  unsigned __int64 v7; // rax

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 96));
  v4 = *(_QWORD *)(a1 + 104);
  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 && v4 )
  {
    v4 ^= a1 + 104;
  }
  v5 = 0;
  v6 = *(_BYTE *)(a1 + 112) & 1;
  if ( v4 )
  {
    while ( 1 )
    {
      if ( (int)RtlpHpPgCompareDescriptors(*(_QWORD *)(a2 + 32), v4) < 0 )
      {
        v7 = *(_QWORD *)v4;
        if ( v6 )
        {
          if ( !v7 )
          {
            goto LABEL_16;
          }
          v7 ^= v4;
        }
        if ( !v7 )
        {
LABEL_16:
          v5 = 0;
          break;
        }
      }
      else
      {
        v7 = *(_QWORD *)(v4 + 8);
        if ( v6 )
        {
          if ( !v7 )
          {
            goto LABEL_10;
          }
          v7 ^= v4;
        }
        if ( !v7 )
        {
LABEL_10:
          v5 = 1;
          break;
        }
      }
      v4 = v7;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 104), (PRTL_BALANCED_NODE)v4, v5, (PRTL_BALANCED_NODE)a2);
  ++*(_DWORD *)(a1 + 136);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 96));
}
