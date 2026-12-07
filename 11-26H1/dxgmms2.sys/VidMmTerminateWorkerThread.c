/*
 * XREFs of VidMmTerminateWorkerThread
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     VidMmRequestWorkerThreadStatus
 */

void __fastcall VidMmTerminateWorkerThread(__int64 a1)
{
  ObfReferenceObject(*(PVOID *)(a1 + 8));
  VidMmRequestWorkerThreadStatus(a1, 2u, 1);
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  ObfDereferenceObject(*(PVOID *)(a1 + 8));
  operator delete(*(void **)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
}
