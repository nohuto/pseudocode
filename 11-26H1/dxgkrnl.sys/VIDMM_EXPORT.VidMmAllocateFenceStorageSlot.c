/*
 * XREFs of ?VidMmAllocateFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N11_K1PEAVVIDMM_DEVICE@@@Z
 * Callers:
 *     ?Initialize@DXGDOORBELL@@IEAAJU_D3DDDI_CREATEHWQUEUEFORUSERMODESUBMISSION_FLAGS@@@Z
 *     ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@PEAEI@Z
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N4@Z
 *     ?InitializeForUserModeSubmission@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_EXPORT::VidMmAllocateFenceStorageSlot(
        VIDMM_EXPORT *this,
        struct VIDMM_MONITORED_FENCE_STORAGE *a2,
        __int64 a3,
        __int64 a4,
        bool a5,
        bool a6,
        unsigned __int64 a7,
        bool a8,
        struct VIDMM_DEVICE *a9)
{
  char v9; // r10
  unsigned int v10; // r11d
  char v12; // [rsp+20h] [rbp-38h]

  v9 = a4;
  v10 = a3;
  LOBYTE(a4) = a5;
  LOBYTE(a3) = v9;
  v12 = 0;
  return (*(__int64 (__fastcall **)(struct VIDMM_MONITORED_FENCE_STORAGE *, _QWORD, __int64, __int64, char, unsigned __int64, bool, struct VIDMM_DEVICE *))(*((_QWORD *)this + 1) + 872LL))(
           a2,
           v10,
           a3,
           a4,
           v12,
           a7,
           a8,
           a9);
}
