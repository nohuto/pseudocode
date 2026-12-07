/*
 * XREFs of ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 * Callers:
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAX_N@Z
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     VidMmSuspendDevice
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(
        VIDMM_GLOBAL *this,
        LARGE_INTEGER *a2,
        struct VIDMM_DEVICE *a3,
        char a4)
{
  unsigned __int64 *v5; // rdi
  LARGE_INTEGER *v9; // rax

  v5 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v5, 0);
  v5[1] = (unsigned __int64)KeGetCurrentThread();
  v9 = operator new(32, (VIDMM_GLOBAL *)((char *)this + 41184), 0xCu, 0);
  if ( v9 )
  {
    *v9 = a2[2];
    v9[1] = a2[9];
    v9[2].QuadPart = (LONGLONG)a3;
    LOBYTE(v9[3].LowPart) = a4;
  }
  v5[1] = 0LL;
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
}
