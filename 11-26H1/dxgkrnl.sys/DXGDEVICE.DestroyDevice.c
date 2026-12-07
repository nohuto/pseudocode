/*
 * XREFs of ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DdiDestroyDevice@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?DestroyCoreState@DXGPAGINGQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGDEVICE@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?VmBusSendDestroyDevice@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXII@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::DestroyDevice(DXGDEVICE *this, PERESOURCE **a2, __int64 a3)
{
  unsigned int i; // edi
  __int64 v6; // rbp
  ReferenceCounted *v7; // rcx
  DXGPAGINGQUEUE *j; // rdi
  DXGDEVICESYNCOBJECT *k; // rdi
  DXGCONTEXT *m; // rdi
  __int64 v11; // rdx
  _QWORD *ProcessID; // r10
  int HostProcess; // eax
  __int64 v14; // [rsp+28h] [rbp-80h]
  __int64 v15; // [rsp+38h] [rbp-70h]
  __int64 v16; // [rsp+40h] [rbp-68h]
  unsigned int v17; // [rsp+48h] [rbp-60h]

  if ( *((_QWORD *)this + 241) )
  {
    if ( a2 )
    {
      if ( DXGADAPTER::IsCoreResourceExclusiveOwner(a2[3]) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1203;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!pCoreDeviceAccess->IsExclusiveOwner()",
          1203LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)a2);
    }
    KeWaitForSingleObject(*((PVOID *)this + 241), Executive, 0, 0, 0LL);
    if ( a2 )
    {
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a2, (const char *)a2);
    }
  }
  for ( i = 0; i < *((_DWORD *)this + 476); *((_QWORD *)this + v6 + 213) = 0LL )
  {
    v6 = i;
    v7 = (ReferenceCounted *)*((_QWORD *)this + i + 197);
    if ( v7 )
    {
      ReferenceCounted::Release(v7);
      *((_QWORD *)this + i + 197) = 0LL;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + i++ + 213));
  }
  for ( j = (DXGPAGINGQUEUE *)*((_QWORD *)this + 66); j != (DXGDEVICE *)((char *)this + 528) && j; j = *(DXGPAGINGQUEUE **)j )
  {
    DXGPAGINGQUEUE::DestroyCoreState(j, (struct COREDEVICEACCESS *)a2);
  }
  for ( k = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 68);
        k != (DXGDEVICE *)((char *)this + 544) && k;
        k = *(DXGDEVICESYNCOBJECT **)k )
  {
    DXGDEVICESYNCOBJECT::DestroyCoreState(k);
  }
  if ( *((_QWORD *)this + 242) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 640LL))();
    *((_QWORD *)this + 242) = 0LL;
  }
  for ( m = (DXGCONTEXT *)*((_QWORD *)this + 62); m != (DXGDEVICE *)((char *)this + 496) && m; m = *(DXGCONTEXT **)m )
  {
    DXGCONTEXT::DestroyContext(m, a2);
  }
  v11 = *((_QWORD *)this + 77);
  if ( v11 )
  {
    ADAPTER_RENDER::DdiDestroyDevice(*((ADAPTER_RENDER **)this + 2), v11, a3);
    *((_QWORD *)this + 77) = 0LL;
  }
  if ( *((_QWORD *)this + 99) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 384LL))();
    *((_QWORD *)this + 99) = 0LL;
  }
  if ( *((_QWORD *)this + 100) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 136LL))();
    *((_QWORD *)this + 100) = 0LL;
  }
  IterateOutputDuplMgrsForRender(
    this,
    (__int64 (__fastcall *)(__int64, void *))W32kStub_UserRemoveWindowedSwapChain,
    this);
  if ( *((_BYTE *)this + 1918) )
  {
    DXGPROCESS::CloseAdapter(*((DXGPROCESS **)this + 5), *((struct ADAPTER_RENDER **)this + 2));
    *((_BYTE *)this + 1918) = 0;
  }
  if ( *((_DWORD *)this + 118) )
  {
    HostProcess = DXGPROCESS::GetHostProcess(*((DXGPROCESS **)this + 5));
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyDevice(
      (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4776LL),
      HostProcess,
      *((_DWORD *)this + 118));
    *((_DWORD *)this + 118) = 0;
  }
  if ( bTracingEnabled )
  {
    ProcessID = DXGPROCESS::GetProcessID(*((DXGPROCESS **)this + 5));
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v17 = *((_DWORD *)this + 117);
      LODWORD(v16) = *((unsigned __int8 *)this + 1914);
      LODWORD(v15) = *((unsigned __int8 *)this + 1913);
      LODWORD(v14) = *((_DWORD *)this + 116);
      McTemplateK0ppqpttqpqp_EtwWriteTransfer(
        v17,
        &EventDestroyDevice,
        *((unsigned __int8 *)this + 1913),
        ProcessID,
        *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
        v14,
        this,
        v15,
        v16,
        v17,
        0LL,
        0,
        0LL);
    }
  }
}
