/*
 * XREFs of ?DoUpgrade64KPages@@YAXPEAUVIDMM_WORKER_THREAD@@@Z
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?StartUpgradingAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?StopUpgradingAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmQueryAllocationContiguity@@YA_NPEBUVIDMM_PHYSICAL_ALLOC@@_K1PEA_K2@Z
 *     ?VidMmSetWorkerThreadTimeout@@YAXPEAUVIDMM_WORKER_THREAD@@_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     ?VidMmUpgradeAllocation@@YAJPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0ppxx_EtwWriteTransfer
 */

void __fastcall DoUpgrade64KPages(struct VIDMM_WORKER_THREAD *a1)
{
  __int64 v1; // rbx
  struct VIDMM_WORKER_THREAD *v2; // r13
  __int64 v3; // r15
  _QWORD *v4; // rdi
  __int64 v5; // rax
  const struct VIDMM_PHYSICAL_ALLOC **v6; // r14
  _QWORD *v7; // rax
  const struct VIDMM_PHYSICAL_ALLOC *v8; // rax
  unsigned __int64 v9; // rsi
  char v10; // r12
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rbp
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rax
  struct VIDMM_GLOBAL_ALLOC *v21; // rdx
  unsigned __int64 v22[11]; // [rsp+40h] [rbp-58h] BYREF
  char v23; // [rsp+A0h] [rbp+8h]
  char v24; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v25; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int64 v26; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)a1;
  v2 = a1;
  LOBYTE(a1) = 0;
  v23 = 0;
  v24 = 0;
  v3 = v1 + 44696;
  while ( 1 )
  {
    v4 = *(_QWORD **)v3;
    if ( *(_QWORD *)v3 == v3 || (_BYTE)a1 || *(_QWORD *)(v1 + 44648) && !*(_QWORD *)(v1 + 44728) )
    {
      break;
    }
    if ( v4[1] != v3 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
LABEL_39:
      __fastfail(3u);
    }
    *(_QWORD *)v3 = v5;
    v6 = (const struct VIDMM_PHYSICAL_ALLOC **)(v4 - 47);
    *(_QWORD *)(v5 + 8) = v3;
    *v4 = 0LL;
    v4[1] = 0LL;
    v7 = *(_QWORD **)(v1 + 44648);
    if ( v4 - 47 != v7 )
    {
      if ( v7 )
      {
        VIDMM_GLOBAL::StopUpgradingAllocation((VIDMM_GLOBAL *)v1, (struct VIDMM_GLOBAL_ALLOC *)(v4 - 47));
      }
      if ( (int)VIDMM_GLOBAL::StartUpgradingAllocation((VIDMM_GLOBAL *)v1, (struct VIDMM_GLOBAL_ALLOC *)(v4 - 47)) < 0 )
      {
        VIDMM_GLOBAL::StopUpgradingAllocation((VIDMM_GLOBAL *)v1, (struct VIDMM_GLOBAL_ALLOC *)(v4 - 47));
        break;
      }
    }
    v8 = *v6;
    v9 = 0LL;
    v10 = 1;
    v22[0] = 0LL;
    v25 = 0LL;
    v11 = *((_QWORD *)v8 + 2);
    v26 = v11;
    if ( !*(_QWORD *)(v1 + 44728) )
    {
      goto LABEL_18;
    }
    v12 = *(_QWORD *)(v1 + 44624) >> 16;
    v23 = 1;
    v13 = VidMmUpgradeAllocation(v2, (struct VIDMM_GLOBAL_ALLOC *)(v4 - 47));
    *(_QWORD *)(v1 + 44728) = 0LL;
    if ( v13 < 0 )
    {
      v9 = v12;
      v25 = v12;
    }
    else
    {
      v10 = 0;
    }
    if ( v9 )
    {
LABEL_26:
      v20 = *(_QWORD **)v3;
      if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 )
      {
        goto LABEL_39;
      }
      LOBYTE(a1) = v23;
      *v4 = v20;
      v4[1] = v3;
      v20[1] = v4;
      *(_QWORD *)v3 = v4;
      if ( *(_QWORD *)(v1 + 44728) < v9 )
      {
        LOBYTE(a1) = 1;
        *(_QWORD *)(v1 + 44720) = v9;
        *(_QWORD *)(v1 + 44728) = 0LL;
        v23 = 1;
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0ppp_EtwWriteTransfer(
            (__int64)a1,
            &VidMmUpgradeAllocationRequestPages,
            v14,
            v4 - 47,
            *((_QWORD *)*v6 + 2),
            v9);
          LOBYTE(a1) = 1;
        }
        if ( !*(_BYTE *)(v1 + 44712) )
        {
          *(_BYTE *)(v1 + 44712) = 1;
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v1 + 44744), DelayedWorkQueue);
          v24 = 1;
          goto LABEL_33;
        }
      }
    }
    else
    {
      v11 = v26;
LABEL_18:
      while ( *(_QWORD *)(v1 + 44576) < v11 )
      {
        if ( v10 )
        {
          VidMmQueryAllocationContiguity(*v6, *(_QWORD *)(v1 + 44592), *(_QWORD *)(v1 + 44600), v22, &v25);
          v9 = v25;
          if ( v25 )
          {
            goto LABEL_26;
          }
          if ( (byte_14008C2C1 & 1) != 0 )
          {
            McTemplateK0ppxx_EtwWriteTransfer(
              *(_QWORD *)(v1 + 44584) - *(_QWORD *)(v1 + 44576),
              &VidMmUpgradeAllocationChunkSkip,
              v14,
              v4 - 47,
              *(_QWORD *)(v1 + 44584) - *(_QWORD *)(v1 + 44576),
              *(_QWORD *)(v1 + 44592),
              *(_QWORD *)(v1 + 44576));
          }
        }
        v15 = *(_QWORD *)(v1 + 44584);
        v16 = v11;
        v17 = *(_QWORD *)(v1 + 44600);
        v10 = 1;
        v18 = v15 + *(unsigned int *)(v1 + 44676);
        *(_QWORD *)(v1 + 44592) = v17;
        *(_QWORD *)(v1 + 44576) = v15;
        if ( v18 < v11 )
        {
          v16 = v18;
        }
        *(_QWORD *)(v1 + 44584) = v16;
        v19 = v16 - v15;
        *(_QWORD *)(v1 + 44624) = v19;
        ++*(_DWORD *)(v1 + 44664);
        *(_QWORD *)(v1 + 44600) = v19 + v17;
      }
      v21 = *(struct VIDMM_GLOBAL_ALLOC **)(v1 + 44648);
      *(_QWORD *)(v1 + 44576) = 0LL;
      *(_QWORD *)(v1 + 44584) = 0LL;
      VIDMM_GLOBAL::StopUpgradingAllocation((VIDMM_GLOBAL *)v1, v21);
      ++*(_DWORD *)(v1 + 44788);
LABEL_33:
      LOBYTE(a1) = v23;
    }
  }
  if ( !v24 && *(_QWORD *)(v1 + 44696) != v1 + 44696 )
  {
    VidMmSetWorkerThreadTimeout((__int64)v2, -170000LL, 9);
  }
}
