/*
 * XREFs of ?BeginVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?MapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11PEBU_MDL@@_N3@Z
 *     ?UnmapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11T_LARGE_INTEGER@@_N@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_GLOBAL::BeginVirtualCopyExclusiveAccess(VIDMM_GLOBAL *this, struct _LIST_ENTRY *a2)
{
  _QWORD **v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD *i; // rbx
  _LIST_ENTRY *v7; // rdi
  _LIST_ENTRY *Blink; // rax

  v2 = (_QWORD **)((char *)this + 45112);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 5627);
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    v7 = (_LIST_ENTRY *)(i - 2);
    if ( !*(i - 2) && *(i - 22) )
    {
      VidSchSuspendResumeDevice((struct _VIDSCH_DEVICE *)*(i - 21), 1, 0, 2);
      Blink = a2->Blink;
      if ( Blink->Flink != a2 )
      {
        __fastfail(3u);
      }
      v7->Flink = a2;
      *(i - 1) = Blink;
      Blink->Flink = v7;
      a2->Blink = v7;
    }
  }
  if ( (byte_14008C2C2 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 8018);
  }
}
