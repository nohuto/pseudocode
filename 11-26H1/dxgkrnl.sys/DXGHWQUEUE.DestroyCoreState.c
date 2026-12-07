/*
 * XREFs of ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 *     ?CreateHwQueueForUserModeSubmission@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DdiDestroyHwQueue@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?DestroyCoreState@DXGDOORBELL@@IEAAXXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?VidMmCloseFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_DEVICE@@_N@Z
 *     ?VidMmFreeFenceStorageSlot@VIDMM_EXPORT@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 *     ?VidMmUnmapCpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 */

void __fastcall DXGHWQUEUE::DestroyCoreState(DXGHWQUEUE *this, PERESOURCE **a2)
{
  __int64 v4; // r8
  char v5; // di
  DXGDOORBELL *v6; // rcx
  const char *v7; // rdx
  __int64 v8; // rdx
  DXGDEVICESYNCOBJECT *v9; // rcx
  DXGDEVICESYNCOBJECT *v10; // rcx
  __int64 v11; // rax

  v5 = 1;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                         + 16LL)
                                                             + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 92;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->GetRenderCore()->GetAdapter()->IsCoreResourceSharedOwner()",
      92LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 16LL) + 209LL) )
  {
    *((_BYTE *)this + 120) = 1;
  }
  else if ( !*((_BYTE *)this + 120) )
  {
    v6 = (DXGDOORBELL *)*((_QWORD *)this + 19);
    *((_BYTE *)this + 120) = 1;
    if ( v6 )
    {
      DXGDOORBELL::DestroyCoreState(v6);
    }
    if ( *((_QWORD *)this + 30) )
    {
      if ( *((_QWORD *)this + 31) )
      {
        VIDMM_EXPORT::VidMmUnmapCpuVA(
          *(VIDMM_EXPORT **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 760LL),
          *(struct VIDMM_DEVICE **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 792LL),
          (DXGHWQUEUE *)((char *)this + 168));
        *((_QWORD *)this + 31) = 0LL;
      }
      if ( *((_BYTE *)this + 232) )
      {
        VIDMM_EXPORT::VidMmCloseFenceStorageSlot(
          *(VIDMM_EXPORT **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 760LL),
          (DXGHWQUEUE *)((char *)this + 168),
          *(struct VIDMM_DEVICE **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 792LL));
        *((_BYTE *)this + 232) = 0;
      }
      VIDMM_EXPORT::VidMmFreeFenceStorageSlot(
        *(VIDMM_EXPORT **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 760LL),
        (DXGHWQUEUE *)((char *)this + 168),
        0);
      *((_QWORD *)this + 30) = 0LL;
    }
    if ( *((_QWORD *)this + 6) )
    {
      if ( !a2 || DXGADAPTER::IsCoreResourceExclusiveOwner(a2[3]) )
      {
        v5 = 0;
      }
      else
      {
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)a2);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                         + 16LL)
                                                             + 736LL)
                                                 + 8LL)
                                     + 328LL))(*((_QWORD *)this + 6));
      if ( v5 )
      {
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a2, v7);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                         + 16LL)
                                                             + 736LL)
                                                 + 8LL)
                                     + 280LL))(*((_QWORD *)this + 6));
      *((_QWORD *)this + 6) = 0LL;
    }
    v8 = *((_QWORD *)this + 4);
    if ( v8 )
    {
      ADAPTER_RENDER::DdiDestroyHwQueue(*(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL), v8, v4);
      *((_QWORD *)this + 4) = 0LL;
    }
    v9 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 10);
    if ( v9 )
    {
      DXGDEVICESYNCOBJECT::DestroyCoreState(v9);
    }
    v10 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 12);
    if ( v10 )
    {
      DXGDEVICESYNCOBJECT::DestroyCoreState(v10);
    }
    v11 = *((_QWORD *)this + 7);
    if ( v11 )
    {
      *(_DWORD *)(v11 + 44) = 0;
      DXGDEVICESYNCOBJECT::DestroyCoreState(*((DXGDEVICESYNCOBJECT **)this + 7));
    }
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0ppp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &EventDestroyHwQueue,
          v4,
          *((_QWORD *)this + 2),
          0LL,
          this);
      }
    }
  }
}
