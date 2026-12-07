/*
 * XREFs of ?ForceUncommitVirtualAddress@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 */

void __fastcall VIDMM_GLOBAL::ForceUncommitVirtualAddress(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_ALLOC *a3)
{
  __int64 v5; // rbp
  int v6; // edi

  v5 = ***(_QWORD ***)a3;
  if ( *((_DWORD *)this + 2) )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    VIDMM_GLOBAL::StartPreparation((__int64)this, (*(_DWORD *)(v5 + 60) >> 2) & 0x3F, (__int64)a2, (__int64)a3, 0xDAu);
  }
  VIDMM_GLOBAL::MakeOneVirtualAddressRangeNotResident(this, a3);
  if ( !v6 )
  {
    VIDMM_GLOBAL::EndPreparation(this, (*(_DWORD *)(v5 + 60) >> 2) & 0x3F, 0LL, 0, 0LL, 0LL);
  }
}
