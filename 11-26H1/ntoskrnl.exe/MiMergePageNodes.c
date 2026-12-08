/*
 * XREFs of MiMergePageNodes
 * Callers:
 *     MiFinishChildPartitionHotAdd
 *     MiInsertPartitionPageNodes
 *     MiReturnPartitionPagesToParent
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiUpdatePhysicalPages
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlMergeBitMapsEx
 */

__int64 __fastcall MiMergePageNodes(__int64 a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  LONG *v4; // r15
  __int64 v5; // rsi
  __int64 v6; // rdi
  KIRQL v8; // al
  __int64 v9; // r14
  KIRQL v10; // r12
  unsigned __int64 v11; // rbp
  unsigned int v12; // ebx
  LIST_ENTRY *v13; // r15
  struct _LIST_ENTRY *Flink; // rdi
  bool v15; // si
  unsigned __int64 v16; // rcx
  struct _LIST_ENTRY *Blink; // rax
  _QWORD *v18; // rax
  __int64 v19; // rbx
  _QWORD *v20; // r14
  unsigned __int64 *v21; // rdi
  unsigned __int64 v22; // rax
  unsigned __int8 v23; // al
  __int64 *v24; // r8
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  bool v27; // zf
  __int64 *v28; // rdx
  __int64 *i; // rax
  __int64 v30; // r8
  __int64 v32; // [rsp+20h] [rbp-98h]
  __int64 v33; // [rsp+28h] [rbp-90h]
  __int64 v34; // [rsp+30h] [rbp-88h]
  __int128 v35; // [rsp+58h] [rbp-60h] BYREF
  KIRQL v37; // [rsp+C8h] [rbp+10h]

  v4 = (LONG *)(a1 + 272);
  v5 = a1;
  v34 = a1 + 272;
  v6 = a4;
  v35 = 0LL;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  v9 = a2[5];
  v10 = v8;
  v11 = a2[3] & 0x3FFFFFFFFFFFFFFFLL;
  v37 = v8;
  v12 = 0;
  v33 = a2[4];
  v32 = v9;
  *((_QWORD *)&v35 + 1) = v9;
  *(_QWORD *)&v35 = 0x40000LL;
  if ( v33 )
  {
    v13 = (LIST_ENTRY *)(v5 + 24);
    while ( 1 )
    {
      Flink = v13->Flink;
      v15 = 0;
      if ( v13->Flink )
      {
        while ( 1 )
        {
          v16 = (__int64)Flink[1].Blink & 0x3FFFFFFFFFFFFFFFLL;
          if ( (v11 & 0x3FFFFFFFFFFFFFFFLL) >= v16 )
          {
            if ( (struct _LIST_ENTRY *)(v11 & 0x3FFFFFFFFFFFFFFFLL) < (struct _LIST_ENTRY *)((char *)Flink[2].Flink + v16) )
            {
              v19 = (__int64)Flink;
              goto LABEL_10;
            }
            Blink = Flink->Blink;
            if ( !Blink )
            {
              v15 = 1;
              break;
            }
          }
          else
          {
            Blink = Flink->Flink;
            if ( !Flink->Flink )
            {
              break;
            }
          }
          Flink = Blink;
        }
      }
      if ( !a3 || (v18 = (_QWORD *)*a3) == 0LL )
      {
        RtlAvlInsertNodeEx(v13, (unsigned __int64)Flink, v15, a2);
        goto LABEL_35;
      }
      do
      {
        v19 = (__int64)v18;
        v20 = v18;
        v18 = (_QWORD *)*v18;
      }
      while ( v18 );
      RtlAvlRemoveNode((struct _LIST_ENTRY *)a3, v19);
      v20[3] = v11 & 0x3FFFFFFFFFFFFFFFLL;
      RtlAvlInsertNodeEx(v13, (unsigned __int64)Flink, v15, (_QWORD *)v19);
      v9 = v32;
LABEL_10:
      v21 = (unsigned __int64 *)(v19 + 32);
      RtlMergeBitMapsEx((unsigned __int64 *)(v19 + 32), (__int64 *)&v35);
      if ( (a2[3] & 0x4000000000000000LL) == 0 || (*(_QWORD *)(v19 + 24) & 0x4000000000000000LL) == 0 )
      {
        *(_QWORD *)(v19 + 24) &= ~0x4000000000000000uLL;
      }
      v22 = *v21;
      if ( *v21 )
      {
        if ( v22 > 1 )
        {
          v24 = *(__int64 **)(v19 + 40);
          v25 = v22 - 1;
          v26 = *v24;
          if ( v22 - 1 < 0x40 )
          {
            v27 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v22)) & v26) == 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v22);
            goto LABEL_30;
          }
          if ( v26 == -1 )
          {
            v28 = &v24[v25 >> 6];
            for ( i = v24 + 1; ; ++i )
            {
              v30 = *i;
              if ( i == v28 )
              {
                break;
              }
              if ( v30 != -1 )
              {
                goto LABEL_33;
              }
            }
            v27 = (v30 & (0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v25)) == 0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v25;
LABEL_30:
            v23 = v27;
LABEL_31:
            if ( v23 )
            {
              *(_QWORD *)(v19 + 24) |= 0x8000000000000000uLL;
            }
          }
        }
        else if ( v22 == 1 )
        {
          v23 = _bittest64(*(const signed __int64 **)(v19 + 40), 0);
          goto LABEL_31;
        }
      }
LABEL_33:
      v12 = 1;
LABEL_35:
      v9 += 0x8000LL;
      v32 = v9;
      *((_QWORD *)&v35 + 1) = v9;
      v11 = (v11 + 0x40000) ^ ((v11 + 0x40000) ^ v11) & 0xC000000000000000uLL;
      v33 -= 0x40000LL;
      if ( !v33 )
      {
        v4 = (LONG *)v34;
        v10 = v37;
        v6 = a4;
        v5 = a1;
        break;
      }
    }
  }
  if ( v6 )
  {
    MiUpdatePhysicalPages(v5, v6, 0);
  }
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v10);
  }
  return v12;
}
