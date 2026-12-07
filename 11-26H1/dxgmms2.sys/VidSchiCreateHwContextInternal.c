/*
 * XREFs of ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 * Callers:
 *     VidSchCreateHwContext
 *     VidSchCreateSystemDevices
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@443AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$01@@@Z
 *     ?DdiCreateContext@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_CREATECONTEXT@@@Z
 *     ?DxgkrnlContextHandleCompareFunction@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?KmdContextHandleCompareFunction@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?VidSchiIncrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     memset
 *     VidSchiNotifyHwContextQosChange
 *     VidSchiUpdateDdiHwContextPriority
 *     VidSchTerminateHwContext
 */

struct VIDSCH_HW_CONTEXT *__fastcall VidSchiCreateHwContextInternal(
        struct _VIDSCH_DEVICE *a1,
        struct _VIDSCH_CONTEXT_DATA *a2,
        struct DXGCONTEXT *a3)
{
  __int64 v3; // r14
  char *Pool2; // rax
  char v8; // di
  __int64 v9; // rbx
  __int128 v11; // xmm0
  __int64 *v12; // rcx
  __int128 v13; // xmm1
  __int64 v14; // rax
  __int64 v15; // r13
  struct DXGPROCESS *Current; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  struct _VIDSCH_DEVICE **v19; // rdx
  struct _VIDSCH_DEVICE *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  unsigned int v25; // r9d
  __int64 v26; // rax
  bool v27; // cf
  __int64 v28; // rax
  __int64 v29; // rax
  ADAPTER_RENDER *v30; // rcx
  void *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // r10d
  __int64 v37; // rdx
  KSPIN_LOCK_QUEUE v38; // xmm0
  __int64 v39; // rax
  __int64 v40; // rcx
  bool v41; // zf
  HANDLE hContext; // rcx
  struct _VIDSCH_DEVICE *v43; // r11
  void *v44; // r15
  struct _RTL_BALANCED_NODE *v45; // rsi
  __int64 v46; // r8
  struct _RTL_BALANCED_NODE *v47; // rax
  __int64 v48; // r8
  _RTL_BALANCED_NODE *v49; // r15
  struct _RTL_BALANCED_NODE *v50; // rsi
  struct _RTL_BALANCED_NODE *v51; // rax
  _BYTE v52[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v53; // [rsp+82h] [rbp-7Eh] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  int v55; // [rsp+90h] [rbp-70h] BYREF
  int v56; // [rsp+94h] [rbp-6Ch] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE *p_LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  void *v59; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v60; // [rsp+B0h] [rbp-50h] BYREF
  struct _DXGKARG_CREATECONTEXT v61; // [rsp+C0h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF

  v3 = *((_QWORD *)a1 + 5);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1A8uLL, 'caiV');
  v8 = 0;
  v9 = (__int64)Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2841;
    return 0LL;
  }
  v11 = *(_OWORD *)a2;
  v12 = *(__int64 **)(v3 + 696);
  v13 = *((_OWORD *)a2 + 1);
  *(_DWORD *)Pool2 = 1667328342;
  *(_OWORD *)(Pool2 + 56) = v11;
  *((_QWORD *)Pool2 + 3) = a3;
  *(_OWORD *)(Pool2 + 72) = v13;
  *((_QWORD *)Pool2 + 1) = a1;
  *((_DWORD *)Pool2 + 22) = *((_DWORD *)a2 + 8);
  v14 = *((unsigned int *)a2 + 1);
  if ( (unsigned int)v14 < *(_DWORD *)(v3 + 768) )
  {
    v12 += v14;
  }
  v15 = *v12;
  *(_QWORD *)(v9 + 16) = *v12;
  Current = DXGPROCESS::GetCurrent();
  *(_QWORD *)(v9 + 320) = 0LL;
  *(_BYTE *)(v9 + 150) = BYTE1(*((_DWORD *)Current + 102)) & 1;
  *(_OWORD *)(v9 + 344) = 0LL;
  *(_OWORD *)(v9 + 360) = 0LL;
  *(_OWORD *)(v9 + 376) = 0LL;
  *(_QWORD *)(v9 + 392) = 0LL;
  KeInitializeEvent((PRKEVENT)(v9 + 344), SynchronizationEvent, 0);
  *(_QWORD *)(v9 + 408) = v9 + 400;
  *(_QWORD *)(v9 + 400) = v9 + 400;
  *(_QWORD *)(v9 + 304) = v9 + 296;
  *(_QWORD *)(v9 + 296) = v9 + 296;
  VidSchiIncrementHwContextReference((struct VIDSCH_HW_CONTEXT *)v9);
  SpinLock = (PKSPIN_LOCK)(v3 + 2016);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 2016), &LockHandle);
  v17 = *(_QWORD **)(v15 + 1728);
  v18 = (_QWORD *)(v9 + 280);
  if ( *v17 != v15 + 1720
    || (*v18 = v15 + 1720,
        *(_QWORD *)(v9 + 288) = v17,
        *v17 = v18,
        *(_QWORD *)(v15 + 1728) = v18,
        v19 = (struct _VIDSCH_DEVICE **)*((_QWORD *)a1 + 13),
        v20 = (struct _VIDSCH_DEVICE *)(v9 + 264),
        *v19 != (struct _VIDSCH_DEVICE *)((char *)a1 + 96)) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v20 = (char *)a1 + 96;
  *(_QWORD *)(v9 + 272) = v19;
  *v19 = v20;
  *((_QWORD *)a1 + 13) = v20;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( a3 )
  {
    *(_QWORD *)(v9 + 48) = *((_QWORD *)a3 + 23);
    v21 = *((_QWORD *)a3 + 59);
    *(_QWORD *)(v9 + 32) = v21;
    *(_QWORD *)(v21 + 8) = v9;
    goto LABEL_28;
  }
  v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'KgxD');
  *(_QWORD *)(v9 + 32) = v22;
  if ( !v22 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2919;
LABEL_20:
    VidSchTerminateHwContext((PVOID)v9);
    return 0LL;
  }
  *(_BYTE *)(v9 + 151) = 1;
  v22[1] = v9;
  memset(&v61, 0, sizeof(v61));
  v23 = *(_QWORD *)(v9 + 16);
  v24 = *(_QWORD *)(v3 + 696);
  v25 = *(_DWORD *)(v3 + 768);
  v61.hContext = *(HANDLE *)(v9 + 32);
  v26 = *(unsigned __int16 *)(v23 + 4);
  v27 = (unsigned int)v26 < v25;
  v28 = v24 + 8 * v26;
  if ( !v27 )
  {
    v28 = v24;
  }
  v61.NodeOrdinal = *(unsigned __int16 *)(*(_QWORD *)v28 + 8LL);
  v29 = *(unsigned __int16 *)(v23 + 4);
  if ( (unsigned int)v29 < v25 )
  {
    v24 += 8 * v29;
  }
  v30 = *(ADAPTER_RENDER **)(v3 + 8);
  v61.EngineAffinity = 1 << *(_BYTE *)(*(_QWORD *)v24 + 6LL);
  v31 = (void *)*((_QWORD *)a1 + 3);
  v61.Flags.Value = (v61.Flags.Value & 0xFFFFFFF6 | ((*(_DWORD *)a2 & 4 | ((*(_DWORD *)a2 & 0x200 | 0x400u) >> 4)) >> 2)) ^ ((*(_BYTE *)&v61.Flags.0 & 0xF6 | ((*(_DWORD *)a2 & 4 | ((*(_DWORD *)a2 & 0x200 | 0x400u) >> 4)) >> 2)) ^ (unsigned __int8)(4 * *(_BYTE *)(352LL * *(unsigned __int16 *)(v15 + 6) + *(_QWORD *)(*((_QWORD *)v30 + 2) + 3104LL) + 48))) & 4;
  if ( (int)ADAPTER_RENDER::DdiCreateContext(v30, v31, &v61) < 0 )
  {
    v54 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 16LL) + 412LL);
    if ( (unsigned int)dword_14008C048 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_14008C048, 0x400000000000LL) )
      {
        v37 = *(_QWORD *)(v9 + 24);
        v53 = 0;
        v38 = *(KSPIN_LOCK_QUEUE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 16) + 40LL) + 64LL) + 144LL);
        p_LockHandle = &LockHandle;
        v39 = *(_QWORD *)(v9 + 8);
        LockHandle.LockQueue = v38;
        v40 = *(_QWORD *)(v39 + 48);
        v59 = *(void **)(v40 + 2648);
        v52[0] = *(_BYTE *)(v37 + 144);
        v60 = v54;
        v55 = *(_DWORD *)(v35 + 424);
        v56 = *(_DWORD *)(v35 + 420);
        LODWORD(v54) = v36;
        SpinLock = (PKSPIN_LOCK)0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>>(
          v40,
          byte_14007FEE7,
          v34,
          v35,
          (__int64)&SpinLock,
          (__int64)&v54,
          (__int64)&v56,
          (__int64)&v55,
          (__int64)&v60,
          (__int64)v52,
          &v59,
          (__int64 *)&p_LockHandle,
          (__int64)&v53);
      }
    }
    goto LABEL_20;
  }
  v41 = bTracingEnabled == 0;
  hContext = v61.hContext;
  *(_QWORD *)(v9 + 48) = v61.hContext;
  if ( !v41 )
  {
    v43 = (struct _VIDSCH_DEVICE *)*((_QWORD *)a1 + 1);
    if ( !v43 )
    {
      v43 = a1;
    }
    if ( (byte_14008C2C1 & 8) == 0 )
    {
      goto LABEL_28;
    }
    McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
      HIDWORD(*(_QWORD *)&v61.ContextInfo.DmaBufferPrivateDataSize),
      &EventCreateContext,
      *(__int64 *)&v61.ContextInfo.DmaBufferPrivateDataSize,
      v43,
      v61.NodeOrdinal,
      v61.EngineAffinity,
      v61.ContextInfo.DmaBufferSize,
      v61.ContextInfo.DmaBufferSegmentSet,
      v61.ContextInfo.DmaBufferPrivateDataSize,
      v61.ContextInfo.AllocationListSize,
      v61.ContextInfo.PatchLocationListSize,
      (2 * ((*(_DWORD *)(*(_QWORD *)(v9 + 8) + 56LL) >> 4) & 1)) | 1,
      v9);
    hContext = *(HANDLE *)(v9 + 48);
  }
  if ( (byte_14008C2C1 & 8) != 0 )
  {
    McTemplateK0pppp_EtwWriteTransfer((__int64)hContext, v32, v33, v9, v9, hContext, *(_QWORD *)(v9 + 32));
  }
LABEL_28:
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  v44 = *(void **)(v9 + 32);
  v45 = *(struct _RTL_BALANCED_NODE **)(v15 + 1760);
  LOBYTE(v46) = 0;
  if ( v45 )
  {
    while ( 1 )
    {
      if ( (int)DxgkrnlContextHandleCompareFunction(v44, v45) < 0 )
      {
        v47 = v45->Children[0];
        if ( !v45->Children[0] )
        {
          LOBYTE(v46) = 0;
          break;
        }
      }
      else
      {
        v47 = v45->Children[1];
        if ( !v47 )
        {
          LOBYTE(v46) = 1;
          break;
        }
      }
      v45 = v47;
    }
  }
  RtlAvlInsertNodeEx(v15 + 1760, (__int64)v45, v46, v9 + 160);
  v49 = *(_RTL_BALANCED_NODE **)(v9 + 48);
  v50 = *(struct _RTL_BALANCED_NODE **)(v15 + 1768);
  if ( !v50 )
  {
    goto LABEL_39;
  }
  while ( (int)KmdContextHandleCompareFunction(v49, v50) < 0 )
  {
    v51 = v50->Children[0];
    if ( !v50->Children[0] )
    {
      goto LABEL_39;
    }
LABEL_41:
    v50 = v51;
  }
  v51 = v50->Children[1];
  if ( v51 )
  {
    goto LABEL_41;
  }
  v8 = 1;
LABEL_39:
  LOBYTE(v48) = v8;
  RtlAvlInsertNodeEx(v15 + 1768, (__int64)v50, v48, v9 + 184);
  *(_BYTE *)(v9 + 152) = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  VidSchiUpdateDdiHwContextPriority((struct VIDSCH_HW_CONTEXT *)v9);
  VidSchiNotifyHwContextQosChange(v9);
  return (struct VIDSCH_HW_CONTEXT *)v9;
}
