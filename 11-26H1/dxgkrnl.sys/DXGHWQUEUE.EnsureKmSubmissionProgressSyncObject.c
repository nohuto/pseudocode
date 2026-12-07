/*
 * XREFs of ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VidSchSetHwQueueProgressFenceObject@VIDSCH_EXPORT@@QEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@W4VIDSCH_HW_QUEUE_PROGRESS_FENCE_TYPE@@@Z
 *     memset
 */

__int64 __fastcall DXGHWQUEUE::EnsureKmSubmissionProgressSyncObject(DXGHWQUEUE *this)
{
  struct DXGDEVICESYNCOBJECT **v1; // rbx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v5; // rax
  int SyncObject; // eax
  unsigned int v7; // esi
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  _BYTE v9[16]; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v10[14]; // [rsp+80h] [rbp-19h] BYREF

  v1 = (struct DXGDEVICESYNCOBJECT **)((char *)this + 96);
  if ( *((_QWORD *)this + 12) )
  {
    return 0LL;
  }
  memset(v10, 0, 0x50uLL);
  LODWORD(v10[0]) = 5;
  *((_QWORD *)this + 13) = 0LL;
  v10[1] = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v9, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v9);
  v5 = DXGGLOBAL::GetGlobal();
  SyncObject = DXGGLOBAL::CreateSyncObject(
                 (__int64)v5,
                 *(struct ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
                 *(struct VIDMM_DEVICE ***)(*((_QWORD *)this + 2) + 16LL),
                 1 << *(_DWORD *)(*((_QWORD *)this + 2) + 388LL),
                 (__int64)v10,
                 4,
                 0,
                 0LL,
                 0LL,
                 v1,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
  v7 = SyncObject;
  if ( SyncObject < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, SyncObject);
    WdLogGlobalForLineNumber = 846;
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v9);
    if ( *v1 )
    {
      DXGDEVICESYNCOBJECT::`scalar deleting destructor'(*v1);
      *v1 = 0LL;
    }
  }
  else
  {
    if ( v9[8] )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v9);
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (struct DXGFASTMUTEX *const)(*((_QWORD *)*v1 + 4) + 32LL), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
    VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*v1);
    VIDSCH_EXPORT::VidSchSetHwQueueProgressFenceObject(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 736LL),
      *((_QWORD *)this + 6),
      (__int64)VidSchSyncObject,
      0);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  }
  return v7;
}
