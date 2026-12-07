/*
 * XREFs of ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCoreState@DXGPAGINGQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DetachGlobalSyncObjectOnError@DXGDEVICESYNCOBJECT@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DdiCloseNativeFence@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CLOSENATIVEFENCE@@@Z
 *     ?GetCurrentValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNativeFenceMonitoredValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVADAPTER_RENDER@@@Z
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?VidMmCloseFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_DEVICE@@_N@Z
 *     ?VidMmUnmapGpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICESYNCOBJECT::DestroyCoreState(DXGDEVICESYNCOBJECT *this)
{
  DXGADAPTER *v2; // rcx
  __int64 v3; // rax
  ADAPTER_RENDER *v4; // rdi
  struct VIDMM_DEVICE *v5; // rbp
  VIDMM_EXPORT *v6; // rsi
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v8; // r8
  char v9; // al
  struct VIDMM_MONITORED_FENCE_STORAGE *CurrentValueStorage; // rax
  __int64 v11; // r8
  struct VIDMM_MONITORED_FENCE_STORAGE *NativeFenceMonitoredValueStorage; // rax
  struct VIDMM_MONITORED_FENCE_STORAGE *v13; // rax
  struct VIDMM_MONITORED_FENCE_STORAGE *v14; // rax
  _BYTE v15[16]; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v16[3]; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
  if ( !*((_BYTE *)v2 + 209) )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(v2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 121;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetDevice()->GetRenderCore()->IsCoreResourceSharedOwner()",
        121LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v3 = *((_QWORD *)this + 2);
    v4 = *(ADAPTER_RENDER **)(v3 + 16);
    v5 = *(struct VIDMM_DEVICE **)(v3 + 792);
    v6 = (VIDMM_EXPORT *)*((_QWORD *)v4 + 95);
    if ( *((_QWORD *)this + 12) )
    {
      if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305976) )
      {
        v16[0] = *((unsigned __int64 *)this + 12);
        memset(&v16[1], 0, 32);
        if ( (int)ADAPTER_RENDER::DdiCloseNativeFence(v4, (struct _DXGKARG_CLOSENATIVEFENCE *)v16, v11) < 0 )
        {
          WdLogSingleEntry1(3LL, (__int64)this);
          WdLogGlobalForLineNumber = 138;
        }
      }
      *((_QWORD *)this + 12) = 0LL;
    }
    if ( *((_QWORD *)this + 15) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)v4 + 92) + 8LL) + 1168LL))(
        *((_QWORD *)v4 + 93),
        *(_QWORD *)(*((_QWORD *)this + 2) + 800LL));
      *((_QWORD *)this + 15) = 0LL;
    }
    if ( (*((_BYTE *)this + 92) & 1) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 4) + 32LL), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
      if ( DXGDEVICESYNCOBJECT::GetVidSchSyncObject(this) )
      {
        VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(this);
        (*(void (__fastcall **)(struct _VIDSCH_SYNC_OBJECT *, _QWORD, __int64, _QWORD))(*(_QWORD *)(*((_QWORD *)v4 + 92)
                                                                                                  + 8LL)
                                                                                      + 696LL))(
          VidSchSyncObject,
          *(_QWORD *)(*((_QWORD *)this + 2) + 800LL),
          v8,
          *((_QWORD *)this + 3));
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 3));
      *((_BYTE *)this + 92) &= ~1u;
      *((_QWORD *)this + 3) = 0LL;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
    }
    if ( *((_QWORD *)this + 6) )
    {
      CurrentValueStorage = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
      VIDMM_EXPORT::VidMmUnmapGpuVA(v6, v5, CurrentValueStorage);
      *((_QWORD *)this + 6) = 0LL;
    }
    if ( *((_QWORD *)this + 13) )
    {
      NativeFenceMonitoredValueStorage = DXGSYNCOBJECT::GetNativeFenceMonitoredValueStorage(
                                           *((DXGSYNCOBJECT **)this + 4),
                                           v4);
      VIDMM_EXPORT::VidMmUnmapGpuVA(v6, v5, NativeFenceMonitoredValueStorage);
      *((_QWORD *)this + 13) = 0LL;
    }
    v9 = *((_BYTE *)this + 92);
    if ( (v9 & 0x10) != 0 )
    {
      v13 = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
      VIDMM_EXPORT::VidMmCloseFenceStorageSlot(v6, v13, v5);
      *((_BYTE *)this + 92) &= ~0x10u;
      v9 = *((_BYTE *)this + 92);
    }
    if ( (v9 & 8) != 0 )
    {
      v14 = DXGSYNCOBJECT::GetNativeFenceMonitoredValueStorage(*((DXGSYNCOBJECT **)this + 4), v4);
      VIDMM_EXPORT::VidMmCloseFenceStorageSlot(v6, v14, v5);
      *((_BYTE *)this + 92) &= ~8u;
    }
  }
}
