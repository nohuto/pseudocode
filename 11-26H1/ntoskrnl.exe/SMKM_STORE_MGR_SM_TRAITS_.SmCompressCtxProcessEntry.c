/*
 * XREFs of ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 * Callers:
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmCompressCtxCompletePendingEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_THREAD_CTX@1@@Z
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     memmove
 *     MmBuildMdlForNonPagedPool
 *     rapidhash_internal
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmStoreCompressBuffer
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r13
  __int64 v5; // rdi
  __int64 v6; // rax
  UCHAR *v7; // rbp
  __int64 *v8; // rdx
  __int64 *v9; // rcx
  __int64 v10; // rsi
  char v11; // r15
  PSLIST_ENTRY Descriptor; // rax
  __int64 **v13; // r15
  int v14; // edx
  __int64 v15; // rbp
  ULONG_PTR *v16; // r12
  ULONG_PTR v17; // rsi
  ULONG_PTR v18; // r9
  __int64 v19; // r8
  ULONG_PTR v20; // rcx
  unsigned __int64 v21; // rax
  __int16 v22; // dx
  unsigned __int8 *v23; // r15
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rdx
  __int64 v26; // r14
  __int64 v27; // rcx
  unsigned __int64 v28; // r9
  __int64 *v29; // r8
  _QWORD *v30; // rcx
  __int64 v31; // rax
  _DWORD *v32; // rax
  int v33; // edx
  __int64 v34; // rcx
  KIRQL v35; // al
  unsigned __int64 v36; // rsi
  __int64 *v37; // rcx
  __int64 v38; // rax
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r8
  int v41; // edi
  int v42; // r13d
  int v43; // ecx
  unsigned int v44; // r10d
  __int64 v45; // r12
  unsigned __int8 *v46; // r12
  __int64 v47; // r13
  unsigned int v48; // eax
  __int64 v49; // rax
  unsigned int v50; // [rsp+30h] [rbp-58h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v53; // [rsp+98h] [rbp+10h] BYREF
  _DWORD *v54; // [rsp+A0h] [rbp+18h]
  unsigned int v55; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 80);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a1;
  v53 = 0;
  v6 = *(_QWORD *)(v2 + 16);
  v7 = *(UCHAR **)(v6 + 24);
  if ( *(int *)(v2 + 8) < 0 )
  {
    memmove(*(void **)(a1 + 32), *(const void **)(v6 + 24), 0x1000uLL);
    v7 = *(UCHAR **)(v5 + 32);
  }
  while ( 1 )
  {
    v8 = *(__int64 **)(v5 + 64);
    v9 = (__int64 *)(v5 + 56);
    if ( v8 != (__int64 *)(v5 + 56) )
    {
      v10 = *v9;
      *v9 = *(_QWORD *)*v9 & 0xFFFFFFFFFFFFFFF8uLL;
      if ( (__int64 *)v10 == v8 )
      {
        *(_QWORD *)(v5 + 64) = v9;
        *v9 = 0LL;
      }
      else
      {
        *v8 = *v8 & 7 | (8 * ((unsigned __int64)*v8 >> 3) - 8);
      }
      if ( v10 )
      {
LABEL_14:
        v13 = (__int64 **)(v5 + 48);
        goto LABEL_15;
      }
    }
    v54 = (_DWORD *)(v5 + 72);
    if ( *(_QWORD *)(v5 + 48) == v5 + 40 )
    {
      v11 = 0;
    }
    else if ( *(_DWORD *)(v5 + 72) < 8u )
    {
      v11 = 2;
      v54 = (_DWORD *)(v5 + 72);
    }
    else
    {
      v11 = 6;
    }
    Descriptor = SmHwAcceleratorPartitionMgrGetDescriptor(*(_QWORD *)(v5 + 16), v11, *(_DWORD *)(v4 + 168));
    v10 = (__int64)Descriptor;
    if ( Descriptor )
    {
      break;
    }
    if ( (v11 & 2) == 0 )
    {
      goto LABEL_14;
    }
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCompletePendingEntry(v5);
  }
  v13 = (__int64 **)(v5 + 48);
  if ( ((__int64)Descriptor->Next & 2) != 0 )
  {
    ++*v54;
  }
LABEL_15:
  v14 = SmStoreCompressBuffer(
          *(_DWORD *)(*(_QWORD *)(a2 + 64) + 2176LL),
          v7,
          (struct _SM_COMPRESSED_PAGE_HEADER *)(a2 + 72),
          *(void **)(v5 + 24),
          v10,
          &v53);
  if ( v14 == 259 )
  {
    *(_QWORD *)(v10 + 24) = v2;
    v37 = *v13;
    v38 = *(_DWORD *)v10 & 7;
    if ( v7 == *(UCHAR **)(v5 + 32) )
    {
      v39 = *v37;
      *(_QWORD *)v10 = *(_QWORD *)(v5 + 40) | v38;
      v40 = v39 >> 3;
      *(_QWORD *)(v5 + 40) = v10;
      if ( *v13 == (__int64 *)(v5 + 40) )
      {
        *(_QWORD *)(v5 + 48) = v10;
      }
      **v13 = (8 * v40 + 8) | *(_DWORD *)*v13 & 7;
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCompletePendingEntry(v5);
    }
    else
    {
      *(_QWORD *)v10 = v38 | ((*v37 & 0xFFFFFFFFFFFFFFF8uLL) + 8);
      **v13 = v10 | *(_DWORD *)*v13 & 7;
      *(_QWORD *)(v5 + 48) = v10;
    }
  }
  else
  {
    if ( v10 )
    {
      *(_QWORD *)v10 = *(_DWORD *)v10 & 7 | ((**(_QWORD **)(v5 + 64) & 0xFFFFFFFFFFFFFFF8uLL) + 8);
      **(_QWORD **)(v5 + 64) = v10 | **(_DWORD **)(v5 + 64) & 7;
      *(_QWORD *)(v5 + 64) = v10;
    }
    v15 = *(_QWORD *)(v5 + 8);
    v16 = (ULONG_PTR *)(v2 + 40);
    v17 = *(_QWORD *)(v2 + 16);
    if ( v14 >= 0 )
    {
      v26 = v53;
      v23 = (unsigned __int8 *)(v2 + 112);
      *v16 = 0LL;
      *(_WORD *)(v2 + 50) = 0;
      *(_DWORD *)(v2 + 80) = v26;
      *(_QWORD *)(v2 + 72) = (v2 + 112) & 0xFFFFFFFFFFFFF000uLL;
      *(_WORD *)(v2 + 48) = 8 * (((unsigned __int64)(((_WORD)v2 + 112) & 0xFFF) + v26 + 4095) >> 12) + 48;
      *(_DWORD *)(v2 + 84) = ((_WORD)v2 + 112) & 0xFFF;
      MmBuildMdlForNonPagedPool((PMDL)(v2 + 40));
    }
    else
    {
      v18 = *(_QWORD *)(v17 + 32) + *(unsigned int *)(v17 + 44);
      v19 = *(unsigned int *)(v17 + 40);
      v20 = v19 + v18;
      if ( *(char *)(v17 + 10) < 0 )
      {
        v21 = v19 + v18;
      }
      else
      {
        v21 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      }
      if ( v18 >= v20 || v18 > v21 )
      {
        KeBugCheckEx(0x12Eu, v17, v2 + 40, v18, 0LL);
      }
      v22 = *(_WORD *)(v17 + 32) + *(_DWORD *)(v17 + 44);
      v23 = *(unsigned __int8 **)(v17 + 24);
      v24 = v18 & 0xFFFFFFFFFFFFF000uLL;
      *(_QWORD *)(v2 + 56) = *(_QWORD *)(v17 + 16);
      *(_QWORD *)(v2 + 72) = v24;
      *(_DWORD *)(v2 + 80) = v19;
      *(_DWORD *)(v2 + 84) = v22 & 0xFFF;
      LODWORD(v24) = v24 - *(_DWORD *)(v17 + 32);
      *(_WORD *)(v2 + 50) &= 8u;
      v25 = v19 + (v22 & 0xFFF) + 4095LL;
      LODWORD(v26) = 4096;
      v27 = ((unsigned int)v24 >> 12) + 6LL;
      *(_WORD *)(v2 + 50) |= *(_WORD *)(v17 + 10) & 0x48C5 | 0x10;
      v28 = v25 >> 12;
      *(_QWORD *)(v2 + 64) = *(_QWORD *)(v17 + 24);
      v29 = (__int64 *)(v17 + 8 * v27);
      v30 = (_QWORD *)(v2 + 88);
      if ( v25 >= 0x1000 )
      {
        do
        {
          v31 = *v29++;
          *v30++ = v31;
          --v28;
        }
        while ( v28 );
      }
    }
    v32 = *(_DWORD **)(v2 + 104);
    if ( (*v32 & 0x200000) != 0 )
    {
      v33 = v32[544];
      if ( !v33 || (_DWORD)v26 == 4096 )
      {
        v34 = rapidhash_internal(v23, (unsigned int)v26, 0LL);
      }
      else
      {
        v55 = (v33 == 2) + 1;
        v41 = v33 == 2;
        v42 = 0;
        if ( v33 == 2 )
        {
          v42 = 2;
        }
        v43 = (unsigned __int16)v23 & 0xFFF;
        v44 = 4096 - v43;
        if ( v33 == 2 )
        {
          v44 = 4094 - v43;
        }
        v45 = 0LL;
        v50 = v44 >> v41;
        if ( v33 == 2 )
        {
          v45 = 2LL;
          v34 = rapidhash_internal(v23, 2uLL, 0LL);
          LODWORD(v26) = v26 - v42;
        }
        else
        {
          v34 = 0LL;
        }
        v46 = &v23[v45];
        v47 = 0LL;
        do
        {
          v48 = v26;
          if ( (_DWORD)v47 != v41 )
          {
            v48 = *(unsigned __int16 *)&v23[2 * v47];
          }
          LODWORD(v54) = v48;
          v49 = rapidhash_internal(v46, v48, v34);
          LODWORD(v26) = v26 - (_DWORD)v54;
          v34 = v49;
          v47 = (unsigned int)(v47 + 1);
          v46 += v50;
        }
        while ( (unsigned int)v47 < v55 );
        v5 = a1;
        v16 = (ULONG_PTR *)(v2 + 40);
      }
    }
    else
    {
      v34 = 0xFFFFFFFFLL;
    }
    *(_QWORD *)(v2 + 96) = v34;
    *v16 = v17;
    *(_DWORD *)(v2 + 8) |= 0x40000000u;
    *(_QWORD *)(v2 + 16) = v16;
    v35 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v15 + 136));
    v36 = v35;
    *(_QWORD *)v2 = *(_DWORD *)v2 & 7 | ((**(_QWORD **)(v15 + 128) & 0xFFFFFFFFFFFFFFF8uLL) + 8);
    **(_QWORD **)(v15 + 128) = v2 | **(_DWORD **)(v15 + 128) & 7;
    *(_QWORD *)(v15 + 128) = v2;
    if ( !*(_DWORD *)(v15 + 140) && *(_QWORD *)v2 >= 0x80uLL )
    {
      *(_DWORD *)(v15 + 140) = 1;
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessReadyQueue(v15, *(_QWORD *)v5, v35);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)(v15 + 136) = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v15 + 136), retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v36);
    }
    __writecr8(v36);
  }
}
