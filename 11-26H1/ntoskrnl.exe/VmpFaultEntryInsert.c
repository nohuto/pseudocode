/*
 * XREFs of VmpFaultEntryInsert
 * Callers:
 *     VmpAccessFaultBatch
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     RtlRbInsertNodeEx
 */

void __fastcall VmpFaultEntryInsert(__int64 a1, _RTL_BALANCED_NODE *a2, unsigned int a3)
{
  _RTL_BALANCED_NODE *v4; // rbx
  unsigned __int64 v5; // rsi
  KIRQL v6; // r15
  _RTL_BALANCED_NODE **v7; // rdi
  unsigned __int64 v8; // rdx
  BOOLEAN v9; // r8
  unsigned __int64 v10; // rax

  v4 = a2;
  v5 = (unsigned __int64)&a2[2 * a3];
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 112));
  if ( (unsigned __int64)v4 < v5 )
  {
    v7 = (_RTL_BALANCED_NODE **)(a1 + 96);
    do
    {
      v8 = (unsigned __int64)*v7;
      if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v8 )
      {
        v8 ^= (unsigned __int64)v7;
      }
      v9 = 0;
      if ( v8 )
      {
        while ( 1 )
        {
          if ( ((unsigned __int64)v4[1].Children[0] & 0xFFFFFFFFFFFFFLL) < (*(_QWORD *)(v8 + 24) & 0xFFFFFFFFFFFFFuLL) )
          {
            v10 = *(_QWORD *)v8;
            if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
            {
              if ( !v10 )
              {
                break;
              }
              v10 ^= v8;
            }
            if ( !v10 )
            {
              break;
            }
          }
          else
          {
            v10 = *(_QWORD *)(v8 + 8);
            if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
            {
              if ( !v10 )
              {
                goto LABEL_8;
              }
              v10 ^= v8;
            }
            if ( !v10 )
            {
LABEL_8:
              v9 = 1;
              break;
            }
          }
          v8 = v10;
        }
      }
      RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)v8, v9, v4);
      v4 += 2;
    }
    while ( (unsigned __int64)v4 < v5 );
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 112), v6);
}
