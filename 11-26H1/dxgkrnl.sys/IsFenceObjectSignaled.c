/*
 * XREFs of ?IsFenceObjectSignaled@@YAJIPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAH@Z
 * Callers:
 *     ?HasConsumerGPUWorkFinished@DXGDXGIKEYEDMUTEX@@QEAAHPEAVDXGCONTEXT@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VmBusSendIsSyncObjectSignaled@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGSYNCOBJECT@@IPEAE@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall IsFenceObjectSignaled(unsigned int a1, struct DXGPROCESS *a2, struct DXGCONTEXT *a3, int *a4)
{
  __int64 v4; // rsi
  unsigned int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // edx
  int v11; // edx
  _DWORD *v12; // rbx
  struct ADAPTER_RENDER *v13; // rdx
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v15; // rdx
  int v16; // eax
  int IsSyncObjectSignaled; // ebx
  DXG_GUEST_VIRTUALGPU_VMBUS *v19; // rcx
  _BYTE v20[16]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int8 v21; // [rsp+90h] [rbp+8h] BYREF

  v4 = a1;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)a3 + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 989;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pContext->GetRenderCore()->IsCoreResourceSharedOwner()",
      989LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)a2 + 31);
  v8 = ((unsigned int)v4 >> 6) & 0xFFFFFF;
  if ( v8 < *((_DWORD *)a2 + 74) )
  {
    v9 = *((_QWORD *)a2 + 35);
    v10 = *(_DWORD *)(v9 + 16LL * v8 + 8);
    if ( (unsigned int)v4 >> 30 == ((v10 >> 5) & 3) && (v10 & 0x2000) == 0 )
    {
      v11 = v10 & 0x1F;
      if ( v11 )
      {
        if ( v11 == 8 )
        {
          v12 = *(_DWORD **)(v9 + 16LL * v8);
          goto LABEL_9;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v12 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)a2 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)a2 + 31, 0);
  KeLeaveCriticalRegion();
  if ( v12 )
  {
    if ( v12[105] == 3 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (struct DXGFASTMUTEX *const)(v12 + 8), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
      v13 = *(struct ADAPTER_RENDER **)(*((_QWORD *)a3 + 2) + 16LL);
      if ( *((_BYTE *)a3 + 438) )
      {
        v19 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)v13 + 2) + 4776LL);
        v21 = 0;
        IsSyncObjectSignaled = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendIsSyncObjectSignaled(
                                 v19,
                                 a2,
                                 (struct DXGSYNCOBJECT *)v12,
                                 v4,
                                 &v21);
        if ( IsSyncObjectSignaled < 0 )
        {
          goto LABEL_14;
        }
        v16 = v21 == 1;
      }
      else
      {
        VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject((DXGSYNCOBJECT *)v12, v13);
        v16 = (*(unsigned __int8 (__fastcall **)(struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*(_QWORD *)(v15 + 736) + 8LL)
                                                                              + 896LL))(VidSchSyncObject);
      }
      *a4 = v16;
      IsSyncObjectSignaled = 0;
LABEL_14:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
      return (unsigned int)IsSyncObjectSignaled;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1006;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Call only valid for fence objects",
      1006LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)a2, v4);
    WdLogGlobalForLineNumber = 997;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid sync object, process 0x%I64x, handle 0x%I64x",
      (__int64)a2,
      v4,
      0LL,
      0LL,
      0LL);
  }
  return 3221225485LL;
}
