/*
 * XREFs of ?RemoveNtSharedAllocObject@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?DxgkSharedAllocationObDeleteProcedure@@YAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall ADAPTER_RENDER::RemoveNtSharedAllocObject(ADAPTER_RENDER *this, struct _LIST_ENTRY *a2)
{
  unsigned __int64 *v3; // rsi
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rax

  v3 = (unsigned __int64 *)((char *)this + 256);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  *((_QWORD *)this + 33) = KeGetCurrentThread();
  Flink = a2->Flink;
  if ( a2->Flink->Blink != a2 || (Blink = a2->Blink, Blink->Flink != a2) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  *((_QWORD *)this + 33) = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
