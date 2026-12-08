/*
 * XREFs of VidSchCreateHwQueue
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callees:
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiIncrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0ppp_EtwWriteTransfer
 *     VidSchiCreateNativeFenceLog
 *     VidSchiEnsureRootPageTableUpdated
 *     VidSchiInterlockedInsertTailList
 *     VidSchTerminateHwQueue
 */

__int64 __fastcall VidSchCreateHwQueue(
        __int64 a1,
        __int64 a2,
        struct _DXGKARG_QUERYADAPTERINFO *a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v5; // r13
  int NativeFenceLog; // edi
  int v9; // esi
  __int64 v10; // rax
  bool v11; // si
  char v12; // r12
  _QWORD *Pool2; // rax
  __int64 v14; // rbx
  __int64 result; // rax
  int v16; // eax
  bool v17; // al
  __int64 v18; // rcx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  bool v26; // al
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // eax
  int v33; // r14d
  SIZE_T v34; // r15
  struct _VIDSCH_QUEUE_PACKET *v35; // rax
  struct _VIDSCH_QUEUE_PACKET *v36; // rsi
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int64 v41; // [rsp+48h] [rbp-38h] BYREF
  int v42; // [rsp+50h] [rbp-30h]
  int pInputData; // [rsp+54h] [rbp-2Ch]
  __int64 v44; // [rsp+58h] [rbp-28h]
  __int128 v45; // [rsp+60h] [rbp-20h]
  HANDLE hKmdProcessHandle; // [rsp+70h] [rbp-10h]
  __int64 v47; // [rsp+78h] [rbp-8h]
  __int64 v49; // [rsp+C8h] [rbp+48h]
  bool v51; // [rsp+E0h] [rbp+60h]

  v5 = *(_QWORD *)(a2 + 8);
  NativeFenceLog = 0;
  if ( a3 )
  {
    v9 = *((_DWORD *)&a3->Type + 1);
  }
  else
  {
    v9 = *(_DWORD *)(a5 + 4);
  }
  v10 = (__int64)a3;
  v11 = (v9 & 8) != 0;
  if ( !a3 )
  {
    v10 = a5;
  }
  v12 = *(_BYTE *)(v10 + 4) & 1;
  v49 = *(_QWORD *)(v5 + 40);
  v51 = a5 != 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x148uLL, 'daiV');
  v14 = (__int64)Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 2437;
    return result;
  }
  *(_DWORD *)Pool2 = 1684105558;
  Pool2[6] = a1;
  Pool2[16] = KeGetCurrentThread();
  v16 = *(_DWORD *)(a2 + 56);
  *(_QWORD *)(v14 + 40) = a2;
  v17 = (v16 & 0x20) != 0 || (*(_DWORD *)(v5 + 56) & 4) != 0 || v12;
  v18 = *(_QWORD *)(a2 + 24);
  *(_BYTE *)(v14 + 144) = v17;
  *(_BYTE *)(v14 + 272) = v51;
  *(_BYTE *)(v14 + 146) = v11;
  if ( v18 )
  {
    v19 = *(_DWORD *)(v18 + 144) - 12;
    if ( !v19
      || (v20 = v19 - 1) == 0
      || (v21 = v20 - 1) == 0
      || (v22 = v21 - 2) == 0
      || (v23 = v22 - 1) == 0
      || v23 == 4 )
    {
      *(_BYTE *)(v14 + 147) = 1;
    }
  }
  *(_QWORD *)(v14 + 168) = v14 + 160;
  *(_QWORD *)(v14 + 160) = v14 + 160;
  *(_QWORD *)(v14 + 208) = v14 + 160;
  *(_QWORD *)(v14 + 224) = v14 + 216;
  *(_QWORD *)(v14 + 216) = v14 + 216;
  *(_QWORD *)(v14 + 248) = v14 + 240;
  *(_QWORD *)(v14 + 240) = v14 + 240;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v14 + 120)) == 1 )
  {
    VidSchiIncrementHwContextReference(*(struct VIDSCH_HW_CONTEXT **)(v14 + 40));
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v49 + 2016), &LockHandle);
  v24 = *(_QWORD **)(a2 + 304);
  v25 = (_QWORD *)(v14 + 8);
  if ( *v24 != a2 + 296 )
  {
    __fastfail(3u);
  }
  *v25 = a2 + 296;
  *(_QWORD *)(v14 + 16) = v24;
  *v24 = v25;
  *(_QWORD *)(a2 + 304) = v25;
  v26 = !*(_BYTE *)(v14 + 144) && *(_DWORD *)(a2 + 104);
  *(_BYTE *)(v14 + 145) = v26;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( a1 )
  {
    *(_QWORD *)(v14 + 112) = *(_QWORD *)(a1 + 32);
  }
  else if ( (*(_DWORD *)(a2 + 56) & 1) != 0 )
  {
    v27 = *(_QWORD *)(a2 + 48);
    v28 = *(_QWORD *)(v49 + 8);
    v42 = *((_DWORD *)&a3->Type + 1);
    v44 = *(_QWORD *)&a3->InputDataSize;
    pInputData = (int)a3->pInputData;
    hKmdProcessHandle = a3->hKmdProcessHandle;
    v45 = 0LL;
    v47 = 0LL;
    v41 = 0LL;
    NativeFenceLog = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))DxgCoreInterface[22])(v28, v27, &v41);
    if ( NativeFenceLog < 0 )
    {
      goto LABEL_55;
    }
    *(_QWORD *)(v14 + 112) = v41;
  }
  else
  {
    *(_QWORD *)(v14 + 112) = 0LL;
  }
  if ( !*(_BYTE *)(v14 + 272) && *(_BYTE *)(v49 + 7083) != 1 && !v11
    || (NativeFenceLog = VidSchiCreateNativeFenceLog(v14), NativeFenceLog >= 0) )
  {
    if ( *(_BYTE *)(v14 + 272) )
    {
      VidSchiEnsureRootPageTableUpdated(*(LARGE_INTEGER *)(v14 + 40));
    }
    v32 = 1136;
    if ( (unsigned int)(*(_DWORD *)(v49 + 160) * (72 * *(_DWORD *)(v49 + 84) + 224) + 8 * (*(_DWORD *)(v49 + 84) + 113)) > 0x470 )
    {
      v32 = *(_DWORD *)(v49 + 160) * (72 * *(_DWORD *)(v49 + 84) + 224) + 8 * (*(_DWORD *)(v49 + 84) + 113);
    }
    v33 = 0;
    v34 = v32;
    do
    {
      v35 = (struct _VIDSCH_QUEUE_PACKET *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v34, '5aiV');
      v36 = v35;
      if ( !v35 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 2637;
        NativeFenceLog = -1073741801;
        goto LABEL_55;
      }
      VidSchiInterlockedInsertTailList((KSPIN_LOCK *)(v49 + 2024), v14 + 240, (_QWORD *)v35 + 1, (_DWORD *)(v14 + 256));
      VidSchiFreeQueuePacket((struct VIDSCH_HW_QUEUE *)v14, v36);
      ++v33;
    }
    while ( v33 < 5 );
    if ( !a1 && bTracingEnabled )
    {
      v38 = *(_QWORD *)(v14 + 40);
      v39 = *(_QWORD *)(v38 + 24);
      if ( !v39 || (*(_DWORD *)(v38 + 56) & 0x40) != 0 )
      {
        v39 = *(_QWORD *)(v14 + 40);
      }
      if ( (byte_14008C2C1 & 8) != 0 )
      {
        McTemplateK0ppp_EtwWriteTransfer(v38, &EventCreateHwQueue, v37, v39, 0LL, v14);
      }
    }
    *a4 = v14;
    return (unsigned int)NativeFenceLog;
  }
LABEL_55:
  VidSchTerminateHwQueue((struct VIDSCH_HW_QUEUE *)v14, v29, v30, v31);
  *a4 = 0LL;
  return (unsigned int)NativeFenceLog;
}
