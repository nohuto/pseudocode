/*
 * XREFs of ?SmCompressCtxCompleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_WORK_ITEM@1@KKJ@Z
 * Callers:
 *     ?SmCompressCtxCompletePendingEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_THREAD_CTX@1@@Z
 * Callees:
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     MmBuildMdlForNonPagedPool
 *     rapidhash_internal
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCompleteEntry(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  __int64 v5; // rsi
  struct _MDL *v6; // r15
  ULONG_PTR v7; // rdi
  unsigned int v8; // r11d
  unsigned int v9; // ebp
  __int64 *v11; // r13
  ULONG_PTR v12; // r9
  __int64 v13; // r8
  ULONG_PTR v14; // rcx
  unsigned __int64 v15; // rax
  __int16 v16; // dx
  unsigned __int8 *v17; // r14
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 *v22; // r8
  _QWORD *v23; // rcx
  __int64 v24; // rax
  _DWORD *v25; // rax
  int v26; // edx
  __int64 v27; // rcx
  KIRQL v28; // al
  unsigned __int64 v29; // rdi
  int v30; // r13d
  __int64 v31; // r15
  __int64 v32; // rsi
  int v33; // ecx
  unsigned int v34; // r10d
  unsigned int v35; // r10d
  __int64 v36; // rax
  unsigned __int8 *v37; // r13
  unsigned int v38; // r15d
  unsigned int v39; // eax
  __int64 v40; // rax
  unsigned int v41; // [rsp+30h] [rbp-48h]
  __int64 v42; // [rsp+30h] [rbp-48h]
  __int64 v43; // [rsp+38h] [rbp-40h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v46; // [rsp+88h] [rbp+10h]
  int v48; // [rsp+A0h] [rbp+28h]

  v5 = a1[1];
  v6 = (struct _MDL *)(a2 + 40);
  v7 = *(_QWORD *)(a2 + 16);
  v8 = a4;
  v9 = a3;
  v11 = a1;
  v43 = v5;
  if ( a5 >= 0 )
  {
    v17 = (unsigned __int8 *)(a2 + 112);
    v6->Next = 0LL;
    *(_WORD *)(a2 + 50) = 0;
    *(_DWORD *)(a2 + 80) = a3;
    *(_QWORD *)(a2 + 72) = (a2 + 112) & 0xFFFFFFFFFFFFF000uLL;
    *(_WORD *)(a2 + 48) = 8 * (((((_WORD)a2 + 112) & 0xFFF) + (unsigned __int64)a3 + 4095) >> 12) + 48;
    *(_DWORD *)(a2 + 84) = ((_WORD)a2 + 112) & 0xFFF;
    MmBuildMdlForNonPagedPool(v6);
    v8 = a4;
  }
  else
  {
    v12 = *(_QWORD *)(v7 + 32) + *(unsigned int *)(v7 + 44);
    v13 = *(unsigned int *)(v7 + 40);
    v14 = v13 + v12;
    if ( *(char *)(v7 + 10) < 0 )
    {
      v15 = v13 + v12;
    }
    else
    {
      v15 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    if ( v12 >= v14 || v12 > v15 )
    {
      KeBugCheckEx(0x12Eu, v7, a2 + 40, v12, 0LL);
    }
    v16 = *(_WORD *)(v7 + 32) + *(_DWORD *)(v7 + 44);
    v17 = *(unsigned __int8 **)(v7 + 24);
    v18 = v12 & 0xFFFFFFFFFFFFF000uLL;
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(v7 + 16);
    v9 = 4096;
    *(_QWORD *)(a2 + 72) = v18;
    *(_DWORD *)(a2 + 80) = v13;
    *(_DWORD *)(a2 + 84) = v16 & 0xFFF;
    LODWORD(v18) = v18 - *(_DWORD *)(v7 + 32);
    *(_WORD *)(a2 + 50) &= 8u;
    v19 = v13 + (v16 & 0xFFF) + 4095LL;
    v20 = ((unsigned int)v18 >> 12) + 6LL;
    *(_WORD *)(a2 + 50) |= *(_WORD *)(v7 + 10) & 0x48C5 | 0x10;
    v21 = v19 >> 12;
    *(_QWORD *)(a2 + 64) = *(_QWORD *)(v7 + 24);
    v22 = (__int64 *)(v7 + 8 * v20);
    v23 = (_QWORD *)(a2 + 88);
    if ( v19 >= 0x1000 )
    {
      do
      {
        v24 = *v22++;
        *v23++ = v24;
        --v21;
      }
      while ( v21 );
    }
  }
  v25 = *(_DWORD **)(a2 + 104);
  if ( (*v25 & 0x200000) != 0 )
  {
    v26 = v25[544];
    if ( !v26 || v9 == 4096 )
    {
      v27 = rapidhash_internal(v17, v9, 0LL);
    }
    else
    {
      v30 = 0;
      v46 = (v26 == 2) + 1;
      v31 = 0LL;
      v32 = v26 == 2;
      if ( v26 == 2 )
      {
        v30 = 2;
      }
      v33 = (unsigned __int16)v17 & 0xFFF;
      v34 = 4096 - v33;
      if ( v26 == 2 )
      {
        v34 = 4094 - v33;
      }
      v35 = v34 >> v32;
      v41 = v35;
      if ( v26 == 2 )
      {
        v31 = 2LL;
        v36 = rapidhash_internal(v17, 2uLL, 0LL);
        v35 = v41;
        v27 = v36;
        v9 -= v30;
      }
      else
      {
        v27 = 0LL;
      }
      v37 = &v17[v31];
      v42 = v35;
      v38 = 0;
      do
      {
        if ( v38 == (_DWORD)v32 )
        {
          v39 = v9;
        }
        else
        {
          v39 = *(unsigned __int16 *)&v17[2 * v38];
        }
        v48 = v39;
        v40 = rapidhash_internal(v37, v39, v27);
        v37 += v42;
        ++v38;
        v9 -= v48;
        v27 = v40;
      }
      while ( v38 < v46 );
      v5 = v43;
      v6 = (struct _MDL *)(a2 + 40);
      v11 = a1;
    }
  }
  else
  {
    v27 = v8;
  }
  *(_QWORD *)(a2 + 96) = v27;
  v6->Next = (struct _MDL *)v7;
  *(_DWORD *)(a2 + 8) |= 0x40000000u;
  *(_QWORD *)(a2 + 16) = v6;
  v28 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 136));
  v29 = v28;
  *(_QWORD *)a2 = *(_DWORD *)a2 & 7 | ((**(_QWORD **)(v5 + 128) & 0xFFFFFFFFFFFFFFF8uLL) + 8);
  **(_QWORD **)(v5 + 128) = a2 | **(_DWORD **)(v5 + 128) & 7;
  *(_QWORD *)(v5 + 128) = a2;
  if ( !*(_DWORD *)(v5 + 140) && *(_QWORD *)a2 >= 0x80uLL )
  {
    *(_DWORD *)(v5 + 140) = 1;
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessReadyQueue(v5, *v11, v28);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    *(_DWORD *)(v5 + 136) = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v5 + 136), retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v29);
  }
  __writecr8(v29);
}
