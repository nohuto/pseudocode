/*
 * XREFs of MiInitializeSlabAllocator
 * Callers:
 *     MiInitializeNuma
 *     MiInitializeSlabIdentities
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     memset_0
 */

void __fastcall MiInitializeSlabAllocator(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rbx
  KIRQL v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  __int64 v15; // rax
  unsigned __int8 v16; // r14
  __int64 v17; // r12
  __int64 i; // r15
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rbx
  unsigned __int8 v22; // [rsp+68h] [rbp+10h]
  char v23; // [rsp+70h] [rbp+18h]
  unsigned int v24; // [rsp+78h] [rbp+20h]

  v5 = a2;
  v7 = *(_QWORD *)(a4 + 16) + 56320LL * a3;
  if ( a2 == 8 && *(_QWORD *)(v7 + 56112) )
  {
    v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16));
    v23 = v9;
    goto LABEL_10;
  }
  v9 = 17;
  v23 = 17;
  memset_0((void *)a1, 0, 0xE8uLL);
  *(_QWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 128) = v5;
  *(_WORD *)(a1 + 136) = 8;
  *(_DWORD *)(a1 + 132) = a3;
  *(_QWORD *)(a1 + 224) = a1 + 216;
  *(_QWORD *)(a1 + 216) = a1 + 216;
  *(_QWORD *)(a1 + 200) = MiReplenishSlabAllocatorWorker;
  if ( (_DWORD)v5 == 7 )
  {
    *(_WORD *)(a1 + 136) = 14;
  }
  else
  {
    if ( (_DWORD)v5 != 2 )
    {
      goto LABEL_9;
    }
    *(_WORD *)(a1 + 136) = 10;
  }
  *(_QWORD *)(a1 + 104) = 512LL;
LABEL_9:
  v10 = 88 * v5;
  *(_QWORD *)(a1 + 80) = v7 + 88 * v5 + 55296;
  *(_QWORD *)(v10 + v7 + 55312) = 0LL;
  *(_DWORD *)(v10 + v7 + 55324) = 2;
  *(_QWORD *)(v10 + v7 + 55296) = 0x3FFFFFFFFFLL;
  *(_QWORD *)(v10 + v7 + 55304) = 0x3FFFFFFFFFLL;
  *(_DWORD *)(v10 + v7 + 55328) = 0;
  if ( (_DWORD)v5 != 8 )
  {
    v24 = 1;
    *(_QWORD *)(a1 + 64) = v7 + (v5 << 12) + 16896;
    v15 = v7 + 704 * v5 + 49664;
    goto LABEL_15;
  }
LABEL_10:
  *(_WORD *)(a1 + 136) |= 2u;
  v11 = *(_QWORD *)(v7 + 56112);
  if ( !v11 )
  {
    goto LABEL_20;
  }
  *(_QWORD *)(a1 + 32) = v11 + 312000;
  v12 = 0LL;
  v24 = 65;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v7 + 56112) + 312512LL;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(v7 + 56112) + 313024LL;
  do
  {
    v13 = v12++;
    v14 = (_QWORD *)(*(_QWORD *)(a1 + 88) + 16 * v13);
    v14[1] = v14;
    *v14 = v14;
  }
  while ( v12 != 65 );
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v7 + 56112);
  v15 = *(_QWORD *)(v7 + 56112) + 266240LL;
LABEL_15:
  *(_QWORD *)(a1 + 72) = v15;
  v16 = 0;
  v22 = 0;
  do
  {
    v17 = 704LL * v16;
    for ( i = 0LL; i != 8; ++i )
    {
      v19 = *(_QWORD *)(a1 + 72);
      v20 = 88 * i;
      v21 = v17 + 88 * i;
      memset_0((void *)(*(_QWORD *)(a1 + 64) + ((i + 8LL * v16) << 9)), -1, 0x200uLL);
      *(_QWORD *)(v21 + v19 + 16) = 0LL;
      *(_DWORD *)(v21 + v19 + 28) = 2;
      *(_QWORD *)(v21 + v19) = 0x3FFFFFFFFFLL;
      *(_QWORD *)(v20 + (v17 | 8) + v19) = 0x3FFFFFFFFFLL;
      *(_DWORD *)(v20 + (v17 | 0x20) + v19) = 0;
    }
    v16 = ++v22;
  }
  while ( v22 < v24 );
  v9 = v23;
LABEL_20:
  if ( v9 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16), v9);
  }
}
