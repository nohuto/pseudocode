/*
 * XREFs of MiAllocateSkipPagesForMdl
 * Callers:
 *     MiFindPagesForMdl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiFindContiguousPagesEx
 */

void __fastcall MiAllocateSkipPagesForMdl(__int64 a1, int a2, int a3)
{
  int v4; // ebp
  __int64 v6; // r13
  _QWORD *v7; // r12
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  __int64 v10; // r10
  __int64 v11; // rdx
  unsigned __int64 v12; // r15
  _BYTE *PoolMm; // rdi
  int v14; // ebp
  __int64 v15; // rax
  unsigned __int64 v16; // rbp
  __int64 v17; // r9
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  _QWORD *i; // r10
  __int64 v21; // r8
  __int64 v23; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+80h] [rbp-B8h]
  __int64 v25; // [rsp+88h] [rbp-B0h]
  _BYTE v26[96]; // [rsp+90h] [rbp-A8h] BYREF

  v4 = a3;
  memset_0(v26, 0, 0x58uLL);
  v6 = *(_QWORD *)(a1 + 64);
  v7 = (_QWORD *)(a1 + 32);
  v8 = *(_QWORD *)(a1 + 48);
  v9 = *(_QWORD *)(a1 + 24);
  v10 = *(_QWORD *)(a1 + 8);
  v11 = *(_QWORD *)(a1 + 16);
  v23 = -1LL;
  v12 = v8 * ((unsigned __int64)*(unsigned int *)(v6 + 40) >> 12);
  v25 = v10;
  v24 = v11;
  if ( v9 )
  {
    v15 = 0LL;
    if ( v8 == 1 )
    {
      v15 = v6;
    }
    v6 = v15;
    if ( v9 == 16 || v9 == 512 || v9 == 0x40000 )
    {
      v16 = (*v7 - v12) / v9;
      if ( v16 <= 8 )
      {
        goto LABEL_23;
      }
      if ( v16 > 0x400 )
      {
        v16 = 1024LL;
      }
      PoolMm = ExAllocatePoolMm(
                 66LL,
                 8 * v16 + 24,
                 1665952077LL,
                 KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      if ( !PoolMm )
      {
LABEL_23:
        LODWORD(v16) = 8;
        PoolMm = v26;
      }
      v11 = v24;
      v10 = v25;
      *(_OWORD *)PoolMm = 0LL;
      *((_QWORD *)PoolMm + 2) = 0LL;
      *(_DWORD *)PoolMm = v16;
      v4 = a3;
      *((_QWORD *)PoolMm + 2) = qword_140E2DB60 & ~(v9 - 1);
    }
    else
    {
      PoolMm = 0LL;
    }
  }
  else
  {
    PoolMm = 0LL;
    v9 = *v7 - v12;
  }
  v14 = v4 | 0x60000000;
  do
  {
    if ( (int)MiFindContiguousPagesEx(
                *(_QWORD *)a1,
                v10,
                v11,
                *(_QWORD *)(a1 + 24),
                0,
                v9,
                *(_DWORD *)(a1 + 144),
                a2,
                255,
                v14,
                0,
                v6,
                (__int64)PoolMm,
                &v23) < 0 )
    {
      break;
    }
    if ( !v6 )
    {
      v17 = *(_QWORD *)(a1 + 64);
      v18 = *(_QWORD *)(a1 + 48);
      v19 = 0LL;
      for ( i = (_QWORD *)(v17 + 8 * (((unsigned __int64)*(unsigned int *)(v17 + 40) >> 12) + 6));
            v19 < v9 / v18;
            v18 = *(_QWORD *)(a1 + 48) )
      {
        v21 = v23 + v19 * v18;
        ++v19;
        *i++ = v21;
      }
      *(_DWORD *)(v17 + 40) += (_DWORD)v19 << 12;
    }
    v12 += v9;
    if ( v12 == *v7 )
    {
      break;
    }
    if ( PoolMm && *((_DWORD *)PoolMm + 3) )
    {
      v11 = v24;
    }
    else
    {
      v11 = v23 - 1;
      v24 = v23 - 1;
    }
    v10 = v25;
  }
  while ( v23 - v25 >= v9 );
  if ( PoolMm )
  {
    if ( PoolMm != v26 )
    {
      ExFreePoolWithTag(PoolMm, 0);
    }
  }
}
