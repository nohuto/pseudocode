/*
 * XREFs of MmFreeLoaderBlock
 * Callers:
 *     KeInitSystem
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiDeleteBootRange
 *     MiPageBootRegistry
 *     RtlRbRemoveNode
 */

void MmFreeLoaderBlock()
{
  _RTL_RB_TREE *v0; // rsi
  unsigned int v1; // r14d
  unsigned __int64 v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rdi
  _QWORD *v5; // rax
  unsigned __int64 *v6; // rax
  unsigned int v7; // eax
  int v8; // ecx
  unsigned __int64 *v9; // rax
  _QWORD *PoolMm; // rax
  _QWORD *v11; // rsi
  _QWORD *v12; // rdx
  _QWORD *v13; // rdi
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rcx
  __int64 v19; // r14
  _QWORD *v20; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 *v21; // [rsp+28h] [rbp-18h]
  _QWORD *v22; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 *v23; // [rsp+38h] [rbp-8h]

  v23 = (unsigned __int64 *)&v22;
  v0 = (_RTL_RB_TREE *)(KeLoaderBlock_0 + 352);
  v22 = &v22;
  v1 = 0;
  v21 = (unsigned __int64 *)&v20;
  v20 = &v20;
  v2 = *(_QWORD *)(KeLoaderBlock_0 + 360);
  if ( (v2 & 1) != 0 )
  {
    if ( v2 == 1 )
    {
      goto LABEL_26;
    }
    v2 ^= (unsigned __int64)v0 | 1;
  }
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = *(_QWORD **)(v2 + 8);
      if ( v3 )
      {
        for ( ; *v3; v3 = (_QWORD *)*v3 )
        {
          ;
        }
      }
      else
      {
        v4 = *(_QWORD *)(v2 + 16);
        v5 = (_QWORD *)v2;
        while ( 1 )
        {
          v3 = (_QWORD *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v3 || (_QWORD *)*v3 == v5 )
          {
            break;
          }
          v5 = v3;
          v4 = v3[2];
        }
      }
      if ( *(_QWORD *)(v2 + 40) )
      {
        if ( *(_DWORD *)(v2 + 24) == 19 )
        {
          RtlRbRemoveNode(v0, (PRTL_BALANCED_NODE)v2);
          v6 = v23;
          if ( (_QWORD **)*v23 != &v22 )
          {
            goto LABEL_23;
          }
          *(_QWORD *)(v2 + 8) = v23;
          *(_QWORD *)v2 = &v22;
          *v6 = v2;
          v23 = (unsigned __int64 *)v2;
        }
        v7 = *(_DWORD *)(v2 + 24);
        if ( v7 <= 0x15 )
        {
          v8 = 2113664;
          if ( _bittest(&v8, v7) )
          {
            RtlRbRemoveNode(v0, (PRTL_BALANCED_NODE)v2);
            v9 = v21;
            if ( (_QWORD **)*v21 != &v20 )
            {
LABEL_23:
              __fastfail(3u);
            }
            *(_QWORD *)(v2 + 8) = v21;
            *(_QWORD *)v2 = &v20;
            ++v1;
            *v9 = v2;
            v21 = (unsigned __int64 *)v2;
          }
        }
      }
      if ( !v3 )
      {
        break;
      }
      v2 = (unsigned __int64)v3;
    }
    if ( v22 != &v22 )
    {
      MiPageBootRegistry(&v22);
    }
  }
LABEL_26:
  if ( v20 != &v20 )
  {
    PoolMm = ExAllocatePoolMm(
               64LL,
               16LL * v1,
               1649241421LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v11 = PoolMm;
    if ( PoolMm )
    {
      v12 = v20;
      v13 = PoolMm;
      while ( v12 != &v20 )
      {
        *v13 = v12[4];
        v13[1] = v12[5];
        v13 += 2;
        v12 = (_QWORD *)*v12;
      }
      v14 = v13 - 2;
      if ( v14 >= PoolMm )
      {
        do
        {
          v15 = 48LL * *v14 - 0x220000000000LL;
          v16 = v14[1];
          v17 = *(_QWORD *)(v15 + 8) | 0x8000000000000000uLL;
          while ( --v16 )
          {
            v17 += 8LL;
            if ( (*(_QWORD *)(v15 + 56) | 0x8000000000000000uLL) != v17 )
            {
              v18 = *(_QWORD *)(48LL * *v14 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
              v19 = v17 - v18;
              MiDeleteBootRange(v18, v19 >> 3);
              v14[1] -= v19 >> 3;
              *v14 += v19 >> 3;
              v14 += 2;
              if ( (unsigned __int64)v19 >= 8 )
              {
                goto LABEL_38;
              }
              break;
            }
            v15 += 48LL;
          }
          MiDeleteBootRange(*(_QWORD *)(48LL * *v14 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL, v14[1]);
LABEL_38:
          v14 -= 2;
        }
        while ( v14 >= v11 );
      }
      ExFreePoolWithTag(v11, 0);
    }
  }
}
