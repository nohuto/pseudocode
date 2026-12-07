/*
 * XREFs of ??0ADAPTEROWNERTRACKER@@QEAA@PEAVDXGADAPTER@@0@Z
 * Callers:
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?PushWorkerThreadOfExclusiveOwner@DXGADAPTER@@AEAAXPEAU_ETHREAD@@@Z
 */

ADAPTEROWNERTRACKER *__fastcall ADAPTEROWNERTRACKER::ADAPTEROWNERTRACKER(
        ADAPTEROWNERTRACKER *this,
        PERESOURCE *a2,
        struct DXGADAPTER *a3)
{
  _ERESOURCE *CurrentThread; // rdi
  PERESOURCE *v5; // rcx

  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = a3;
  CurrentThread = (_ERESOURCE *)KeGetCurrentThread();
  if ( a2 )
  {
    DXGADAPTER::PushWorkerThreadOfExclusiveOwner(a2, CurrentThread);
  }
  v5 = (PERESOURCE *)*((_QWORD *)this + 2);
  if ( v5 && *((PERESOURCE **)this + 1) != v5 )
  {
    DXGADAPTER::PushWorkerThreadOfExclusiveOwner(v5, CurrentThread);
  }
  return this;
}
