/*
 * XREFs of ?AddNtSharedAllocObject@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ADAPTER_RENDER::AddNtSharedAllocObject(ADAPTER_RENDER *this, struct _LIST_ENTRY *a2)
{
  unsigned __int64 *v3; // rsi
  _LIST_ENTRY *v5; // rax

  v3 = (unsigned __int64 *)((char *)this + 256);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  *((_QWORD *)this + 33) = KeGetCurrentThread();
  v5 = (_LIST_ENTRY *)*((_QWORD *)this + 36);
  if ( v5->Flink != (_LIST_ENTRY *)((char *)this + 280) )
  {
    __fastfail(3u);
  }
  a2->Flink = (_LIST_ENTRY *)((char *)this + 280);
  a2->Blink = v5;
  v5->Flink = a2;
  *((_QWORD *)this + 36) = a2;
  *((_QWORD *)this + 33) = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
