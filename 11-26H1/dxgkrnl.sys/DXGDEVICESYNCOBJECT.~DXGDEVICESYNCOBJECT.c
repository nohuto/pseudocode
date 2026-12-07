/*
 * XREFs of ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 * Callers:
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?FreeHandleUnsafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RemoveDeviceSyncObjectFromList@DXGDEVICE@@QEAAXPEAVDXGDEVICESYNCOBJECT@@@Z
 *     ?UnmapCpuVaForParavirtualization@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?VmBusSendDestroySyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGDEVICESYNCOBJECT::~DXGDEVICESYNCOBJECT(DXGDEVICESYNCOBJECT *this)
{
  DXGSYNCOBJECT *v2; // rcx
  __int64 v3; // rbx
  struct VIDMM_MONITORED_FENCE_STORAGE *CurrentValueStorage; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // rbx
  PERESOURCE *Global; // rax
  struct DXGPROCESS *v9; // rbx
  struct DXGGLOBAL *v10; // rax
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_BYTE *)this + 92) & 2) != 0 )
  {
    DXGDEVICE::RemoveDeviceSyncObjectFromList(*((DXGDEVICE **)this + 2), (struct DXGDEVICESYNCOBJECT ***)this);
  }
  if ( *((_QWORD *)this + 7) )
  {
    v2 = (DXGSYNCOBJECT *)*((_QWORD *)this + 4);
    if ( (*((_DWORD *)v2 + 107) & 2) != 0 )
    {
      DXGDEVICESYNCOBJECT::UnmapCpuVaForParavirtualization(this);
    }
    else
    {
      v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL);
      CurrentValueStorage = DXGSYNCOBJECT::GetCurrentValueStorage(v2);
      (*(void (__fastcall **)(_QWORD, struct VIDMM_MONITORED_FENCE_STORAGE *))(*(_QWORD *)(v3 + 8) + 912LL))(
        *(_QWORD *)(*((_QWORD *)this + 2) + 792LL),
        CurrentValueStorage);
    }
  }
  DXGDEVICESYNCOBJECT::DestroyCoreState(this);
  if ( *((_DWORD *)this + 10) )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v11, Current);
    DXGPROCESS::FreeHandleUnsafe((DXGPROCESS *)Current, *((_DWORD *)this + 10));
    *((_DWORD *)this + 10) = 0;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  }
  if ( *((_QWORD *)this + 4) )
  {
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, *((struct DXGSYNCOBJECT **)this + 4), 0);
  }
  if ( *((_DWORD *)this + 11) )
  {
    v9 = DXGPROCESS::GetCurrent(v6, v5);
    v10 = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroySyncObject(
      *((DXG_GUEST_GLOBAL_VMBUS **)v10 + 212),
      *((_DWORD *)v9 + 122),
      *((_DWORD *)this + 11));
  }
  *((_QWORD *)this + 2) = 0LL;
}
