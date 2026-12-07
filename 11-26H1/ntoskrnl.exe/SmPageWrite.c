/*
 * XREFs of SmPageWrite
 * Callers:
 *     MiStoreWriteIssue
 * Callees:
 *     ?SmCompressCtxQueueEntries@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_PF_QUEUE@@@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmKmStoreDereference
 *     SmKmStoreReference
 *     SmpKeyedStoreEntryGet
 */

__int64 __fastcall SmPageWrite(__int64 a1, unsigned __int64 a2, unsigned int a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r13
  volatile signed __int64 *v10; // r15
  __int64 v11; // rdx
  _EX_RUNDOWN_REF *v12; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v14; // r14
  __int64 *v15; // rax
  __int64 *v16; // r14
  int v17; // ecx
  int v18; // eax
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]
  unsigned __int64 v23; // [rsp+A0h] [rbp+40h]
  __int64 v24; // [rsp+A8h] [rbp+48h] BYREF
  int v25; // [rsp+B0h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v21 = &v20;
  v5 = a2 + ((unsigned __int64)a3 << 6);
  v6 = a2;
  v7 = -1;
  v20 = 0LL;
  v8 = (unsigned __int16)KeNumberNodes;
  v22 = (unsigned __int16)KeNumberNodes;
  if ( a2 < v5 )
  {
    v9 = 0LL;
    v10 = (volatile signed __int64 *)(v4 + 2344);
    while ( 1 )
    {
      v25 = *(_DWORD *)(v6 + 4);
      v23 = *(_QWORD *)(v6 + 32);
      if ( (*(_DWORD *)(v6 + 16) & 3) == 0
        && ((*(_DWORD *)(v4 + 2336) & 0x800) == 0 || *(_QWORD *)(v6 + 16) < 0x7FFFFFFF0000uLL) )
      {
        if ( v9 == *(_QWORD *)(v6 + 8) )
        {
          v17 = v7 & 0x3FF | v23 & 0xFFFFF800;
          LODWORD(v23) = v17;
          goto LABEL_21;
        }
        if ( v7 != -1 )
        {
          v11 = *(_QWORD *)(v4 + 8 * ((unsigned __int64)(v7 & 0x3FF) >> 5));
          if ( v11 )
          {
            v12 = (_EX_RUNDOWN_REF *)(v11 + 40LL * (v7 & 0x1F));
          }
          else
          {
            v12 = 0LL;
          }
          ExReleaseRundownProtection_0(v12 + 1);
          v9 = 0LL;
        }
        v7 = -1;
        v24 = *(_QWORD *)(v6 + 8);
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v14 = (AutoBoost *)KeAbPreAcquire(v4 + 2344, 0LL, 0LL, a4);
        if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((unsigned __int64 *)(v4 + 2344), 0, v14, (struct _KLOCK_ENTRIES *)(v4 + 2344));
        }
        if ( v14 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            *((_BYTE *)v14 + 33) |= 2u;
          }
          else
          {
            *((_BYTE *)v14 + 10) = 1;
          }
        }
        v15 = SmpKeyedStoreEntryGet(v4 + 2344, &v24, 0, 1);
        v16 = v15;
        if ( v15 )
        {
          SmKmStoreReference(v4, *((unsigned __int16 *)v15 + 8));
          v7 = *((unsigned __int16 *)v16 + 8);
        }
        if ( _InterlockedCompareExchange64(v10, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)(v4 + 2344));
        }
        KeAbPostRelease(v4 + 2344);
        KeLeaveCriticalRegion();
        if ( v7 != -1 )
        {
          v9 = *(_QWORD *)(v6 + 8);
          v17 = v7 & 0x3FF | v23 & 0xFFFFF800;
          LODWORD(v23) = v17;
          goto LABEL_21;
        }
      }
      v17 = v23;
LABEL_21:
      if ( (v17 & 0x7FF) == 0x400 )
      {
        if ( *(_DWORD *)(v4 + 2384) == -1 )
        {
          v18 = -1073741285;
          goto LABEL_25;
        }
        LODWORD(v23) = v17 & 0xFFFFF800 | *(_DWORD *)(v4 + 2384) & 0x3FF;
      }
      v18 = SMKM_STORE_MGR<SM_TRAITS>::SmPageWrite(
              v4,
              &v25,
              v23,
              *(_QWORD *)(v6 + 40),
              *(_QWORD *)(v6 + 48) & 0x7FFFFFFFFFFFFFFFLL,
              *(_QWORD **)(v6 + 56),
              (__int64)&v20);
LABEL_25:
      *(_DWORD *)v6 = v18;
      v6 += 64LL;
      if ( v6 >= v5 )
      {
        v8 = (unsigned int)v22;
        break;
      }
    }
  }
  if ( v21 != &v20 )
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxQueueEntries(
      (PEX_SPIN_LOCK)(*(_QWORD *)(v4 + 1120) + 176 * v8),
      (__int64)&v20);
  }
  if ( v7 != -1 )
  {
    SmKmStoreDereference(v4, v7);
  }
  return 259LL;
}
