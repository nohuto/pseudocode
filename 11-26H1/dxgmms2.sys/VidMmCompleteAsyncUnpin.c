/*
 * XREFs of ?VidMmCompleteAsyncUnpin@@YAXPEAVVIDMM_GLOBAL@@PEAPEAUVIDMM_ALLOC@@PEAVDXGPUSHLOCKBASE@@@Z
 * Callers:
 *     ?VidMmProcessAsyncOperation@@YAXPEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGPROCESSVIDMMLOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?CompleteAsynchronousUnpin@DXGDEVICE@@QEAAXIPEAVDXGALLOCATION@@@Z
 *     ?UnpinOneAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@W4VIDMM_UNPIN_ACTION@@_N@Z
 */

void __fastcall VidMmCompleteAsyncUnpin(struct _KTHREAD **a1, struct VIDMM_ALLOC **a2, struct DXGPUSHLOCKBASE *a3)
{
  _QWORD *v3; // rdi
  char v7; // si
  bool v8; // bl
  unsigned __int64 *v9; // rcx
  __int64 v10; // rbx
  DXGDEVICE *v11; // rcx
  _BYTE v12[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a2;
  v7 = 0;
  DXGPROCESSVIDMMLOCK::DXGPROCESSVIDMMLOCK(
    (DXGPROCESSVIDMMLOCK *)&v13,
    *(struct _KTHREAD ***)(*(_QWORD *)(*((_QWORD *)*a2 + 2) + 8LL) + 40LL));
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12, a1 + 5647, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v12);
  *((_BYTE *)v3 + 25) &= ~2u;
  if ( (*((_BYTE *)v3 + 25) & 5) == 1 )
  {
    v8 = VIDMM_GLOBAL::UnpinOneAllocation((VIDMM_GLOBAL *)a1, (__int64)v3, 1, 1);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    if ( v8 )
    {
      VIDMM_GLOBAL::UnpinOneAllocation((VIDMM_GLOBAL *)a1, (__int64)v3, 2, 0);
    }
    v7 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  if ( v13 )
  {
    v9 = (unsigned __int64 *)(v13 + 184);
    *(_QWORD *)(v13 + 192) = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
  }
  if ( a3 )
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)a3, 0);
    KeLeaveCriticalRegion();
  }
  v10 = v3[2];
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)v3 + 96);
  *a2 = 0LL;
  if ( v7 )
  {
    DXGDEVICE::CompleteAsynchronousUnpin(
      v11,
      (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) >> 6) & 0xF,
      (struct DXGALLOCATION *)v10);
  }
}
