/*
 * XREFs of ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?MapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11PEBU_MDL@@_N3@Z
 *     ?UnmapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11T_LARGE_INTEGER@@_N@Z
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_GLOBAL::EndVirtualCopyExclusiveAccess(VIDMM_GLOBAL *this, struct _LIST_ENTRY *a2, __int64 a3)
{
  struct _LIST_ENTRY *Flink; // rdi
  struct _LIST_ENTRY *v6; // rbx
  struct _VIDSCH_DEVICE *Blink; // rcx

  if ( (byte_14008C2C2 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerExit, a3, 8018);
  }
  Flink = a2->Flink;
  while ( Flink != a2 )
  {
    v6 = Flink;
    Blink = (struct _VIDSCH_DEVICE *)Flink[-10].Blink;
    Flink = Flink->Flink;
    VidSchSuspendResumeDevice(Blink, 0, 0, 2);
    v6->Flink = 0LL;
    v6->Blink = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 11258);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 5627, 0);
  KeLeaveCriticalRegion();
}
