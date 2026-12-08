/*
 * XREFs of ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 * Callers:
 *     MiStoreEvictPageFile
 * Callees:
 *     ?SmFeEvictUpdatePass@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@@Z
 *     ?SmFeSetEvictFailed@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     RtlSetVolatileMemory
 *     SmArrayGrow
 *     SmKmStoreDereference
 *     SmpFpReleaseResource
 *     SmpFpWaitForResource
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmpPageEvict(__int64 a1, unsigned int *a2, unsigned int a3)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned int v11; // ecx
  char *v12; // r11
  __int64 v13; // r9
  int v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // r10
  ULONG updated; // r12d
  struct _KTHREAD *CurrentThread; // rcx
  bool v21; // zf
  unsigned int v22; // esi
  int v23; // r13d
  unsigned int v24; // r15d
  unsigned int v25; // r14d
  __int64 v26; // rdi
  LONG *v27; // rbx
  KIRQL v28; // al
  KIRQL v29; // cl
  unsigned int v30; // r15d
  _BYTE *v31; // r12
  __int64 v32; // rcx
  char v33; // dl
  unsigned int v34; // r14d
  __int64 v35; // rdi
  __int64 v36; // rdx
  __int64 *v37; // rax
  __int64 v38; // r15
  int v39; // r14d
  struct _KTHREAD *Pool3; // rbx
  unsigned int *v41; // r14
  __int16 v42; // r8
  __int64 v43; // r12
  unsigned int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rax
  size_t v48; // rbx
  KIRQL v49; // [rsp+30h] [rbp-D0h]
  unsigned int v50; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v51; // [rsp+38h] [rbp-C8h] BYREF
  ULONG Tag; // [rsp+3Ch] [rbp-C4h]
  __int64 v53; // [rsp+40h] [rbp-C0h]
  unsigned int *v54; // [rsp+48h] [rbp-B8h]
  __int128 v55; // [rsp+50h] [rbp-B0h]
  __int64 v56; // [rsp+60h] [rbp-A0h]
  const void *v57[3]; // [rsp+70h] [rbp-90h] BYREF
  int v58; // [rsp+88h] [rbp-78h]
  unsigned int v59; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v60; // [rsp+90h] [rbp-70h]
  _BYTE v61[136]; // [rsp+98h] [rbp-68h] BYREF

  v54 = a2;
  v4 = a1;
  v53 = a1;
  v51 = a3;
  v56 = 0LL;
  v50 = 0;
  v55 = 0LL;
  memset_0(v61, 0, 0x80uLL);
  v57[1] = 0LL;
  v57[0] = v61;
  v57[2] = 0LL;
  v60 = 0LL;
  v58 = 0;
  v59 = 8;
  StLockAcquireExclusive((struct VLOCK *)(v4 + 280), v5, v6, v7);
  v9 = *a2;
  v10 = *(_QWORD *)(v4 + 288);
  v58 = 0;
  if ( !v10 || (v11 = *(unsigned __int8 *)(v10 + 2), v59 >= v11) || (unsigned int)SmArrayGrow(v11, v8, &v59, v57) )
  {
    v12 = (char *)v57[0];
    v13 = *(_QWORD *)(v4 + 288);
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = -1;
        v15 = (unsigned __int16)*(_DWORD *)v13;
        if ( HIBYTE(*(_DWORD *)v13) )
        {
          break;
        }
        if ( (unsigned __int16)*(_DWORD *)v13 )
        {
          do
          {
            v45 = (unsigned int)(v15 + v14) >> 1;
            if ( *(_DWORD *)(v13 + 16LL * v45 + 16) >= v9 )
            {
              v46 = *(_DWORD *)(v13 + 16LL * ((unsigned int)(v15 + v14) >> 1) + 16) != v9;
            }
            else
            {
              LODWORD(v46) = -1;
            }
            if ( (int)v46 > 0 )
            {
              LODWORD(v15) = (unsigned int)(v15 + v14) >> 1;
              v45 = v14;
            }
            v14 = v45;
          }
          while ( v45 + 1 != (_DWORD)v15 );
        }
        *(_QWORD *)v12 = v13;
        *((_QWORD *)v12 + 1) = v13 + 16LL * (unsigned int)v15 + 16;
        v12 += 16;
        if ( (_DWORD)v15 )
        {
          v13 = *(_QWORD *)(16LL * (unsigned int)(v15 - 1) + v13 + 24);
        }
        else
        {
          v13 = *(_QWORD *)(v13 + 8);
        }
      }
      if ( (unsigned __int16)*(_DWORD *)v13 )
      {
        do
        {
          v16 = (unsigned int)(v15 + v14) >> 1;
          v17 = (unsigned int)(v15 + v14) >> 1;
          if ( *(_DWORD *)(v13 + 8 * v16 + 16) >= v9 )
          {
            v18 = *(_DWORD *)(v13 + 8 * v16 + 16) != v9;
          }
          else
          {
            LODWORD(v18) = -1;
          }
          if ( (int)v18 >= 0 )
          {
            v15 = v17;
            v17 = v14;
          }
          v14 = v17;
        }
        while ( v17 + 1 != (_DWORD)v15 );
      }
      *(_QWORD *)v12 = v13;
      *((_QWORD *)v12 + 1) = v13 + 8 * (v15 + 2);
      v58 = ((v12 - (char *)v57[0]) >> 4) + 1;
    }
  }
  updated = SMKM_STORE_MGR<SM_TRAITS>::SmFeEvictUpdatePass(v4, a2, (int *)&v51, (int *)&v50, (__int64)v57);
  Tag = updated;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 280), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v4 + 280));
  }
  KeAbPostRelease(v4 + 280);
  CurrentThread = KeGetCurrentThread();
  v21 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v21 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  v22 = v50;
  v23 = v51;
  if ( v50 > v51 )
  {
    v24 = v50;
    v50 = 0;
    v25 = v51 + *v54;
    v26 = *(_QWORD *)(**(_QWORD **)(v53 + 2208) + 8LL * *(unsigned int *)(**(_QWORD **)(v53 + 2208) + 1316LL) + 22304);
    v27 = (LONG *)(v26 + 200);
    v28 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v26 + 200));
    v49 = v28;
    v29 = v28;
    v30 = v24 - v23;
    if ( v30 )
    {
      v31 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v26 + 80) + 16LL) + ((unsigned __int64)v25 >> 3));
      v32 = v25 & 7;
      if ( (unsigned int)v32 + v30 > 8 )
      {
        if ( (v25 & 7) != 0 )
        {
          *v31++ &= byte_140033D60[v32];
          v47 = (unsigned int)v32 + v30 - 8;
        }
        else
        {
          v47 = v30;
        }
        v51 = v47;
        if ( (unsigned int)v47 > 8 )
        {
          v48 = (unsigned __int64)(unsigned int)v47 >> 3;
          RtlSetVolatileMemory(v31, 0, v48);
          v31 += v48;
          v27 = (LONG *)(v26 + 200);
          v47 = v51 & 7;
        }
        if ( (_DWORD)v47 )
        {
          *v31 &= byte_140019038[v47];
        }
        v29 = v49;
      }
      else
      {
        v33 = byte_140033D60[v30] << v32;
        v29 = v28;
        *v31 &= ~v33;
      }
      updated = Tag;
    }
    if ( *(_DWORD *)(v26 + 88) > v25 )
    {
      *(_DWORD *)(v26 + 88) = v25;
    }
    v34 = v50;
    if ( !*(_DWORD *)(v26 + 12) && (*(_BYTE *)(v26 + 174) & 1) != 0 )
    {
      v34 = 1;
    }
    *(_DWORD *)(v26 + 12) += v30;
    if ( v29 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v27);
    }
    else
    {
      ExReleaseSpinLockExclusive(v27, v29);
    }
    if ( v34 )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v26 + 224) + 1024LL), 0, 0);
    }
    v4 = v53;
  }
  if ( updated != 1024 )
  {
    v35 = 0LL;
    v36 = *(_QWORD *)(v4 + 8 * ((unsigned __int64)(updated & 0x3FF) >> 5));
    if ( v36 )
    {
      v37 = (__int64 *)(v36 + 40LL * (updated & 0x1F));
    }
    else
    {
      v37 = 0LL;
    }
    v38 = *v37;
    v39 = *(_DWORD *)(v4 + 2120) & 1;
    Pool3 = (struct _KTHREAD *)ExAllocatePool3(
                                 POOL_FLAG_NON_PAGED,
                                 *(unsigned __int16 *)(v53 + 1800),
                                 '0Rms',
                                 &ExtendedParameters,
                                 1u);
    if ( !Pool3 )
    {
      if ( !v39 )
      {
        goto LABEL_80;
      }
      Pool3 = (struct _KTHREAD *)SmpFpWaitForResource((PEX_SPIN_LOCK)(v53 + 1704), 0, 0LL);
    }
    if ( Pool3 )
    {
      Tag = 810708339;
      Pool3->Header.WaitListHead.Flink = 0LL;
      *(_QWORD *)&Pool3->Header.Lock = 0LL;
      HIBYTE(Tag) = 49;
      v35 = (__int64)ExAllocatePool3(
                       POOL_FLAG_NON_PAGED,
                       *(unsigned __int16 *)(v53 + 1802),
                       Tag,
                       &ExtendedParameters,
                       1u);
      if ( !v35 && v39 )
      {
        v35 = SmpFpWaitForResource((PEX_SPIN_LOCK)(v53 + 1704), 1, Pool3);
      }
      v41 = v54;
      if ( v35 )
      {
        *(_OWORD *)v35 = 0LL;
        v42 = updated;
        v43 = v53;
        *(_OWORD *)(v35 + 16) = 0LL;
        *(_QWORD *)(v35 + 32) = 0LL;
        *(_DWORD *)v35 = 1;
        *(_DWORD *)(v35 + 8) = *v41;
        *(_DWORD *)(v35 + 12) = v23;
        *(_QWORD *)(v35 + 32) = Pool3;
        if ( (int)SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxQueueWork(Pool3, v43, v42, v35) >= 0 )
        {
          return v22;
        }
        goto LABEL_38;
      }
LABEL_81:
      v43 = v53;
LABEL_38:
      if ( v38 )
      {
        SMKM_STORE_MGR<SM_TRAITS>::SmFeSetEvictFailed(v43, v41, v23);
        SmKmStoreDereference(v43, *(_DWORD *)(v38 + 2464));
      }
      if ( v35 )
      {
        SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFreeResource(v43, (_DWORD *)v35, (__int64)Pool3);
      }
      if ( Pool3 )
      {
        if ( *(struct _KTHREAD **)(v43 + 1816) == Pool3
          && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(v43 + 1704), 0, (__int64)Pool3) )
        {
          if ( !*(_BYTE *)(v43 + 1798) )
          {
            _InterlockedExchange64((volatile __int64 *)(v43 + 1816), 0LL);
            KeSetEvent((PRKEVENT)(v43 + 1712), 0, 0);
          }
        }
        else
        {
          ExFreePoolWithTag(Pool3, 0);
        }
      }
      return v22;
    }
LABEL_80:
    v41 = v54;
    goto LABEL_81;
  }
  return v22;
}
