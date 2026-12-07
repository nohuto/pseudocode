/*
 * XREFs of ?VidSchGetNativeFenceLogDetail@VIDSCH_EXPORT@@QEAAXPEAUVIDSCH_HW_QUEUE@@PEAI1PEA_K2@Z
 * Callers:
 *     ?DxgkCreateHwQueueForUserModeSubmissionInternal@@YAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDSCH_EXPORT::VidSchGetNativeFenceLogDetail(
        VIDSCH_EXPORT *this,
        struct VIDSCH_HW_QUEUE *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  (*(void (__fastcall **)(struct VIDSCH_HW_QUEUE *, unsigned int *, unsigned int *, unsigned __int64 *, unsigned __int64 *))(*((_QWORD *)this + 1) + 1176LL))(
    a2,
    a3,
    a4,
    a5,
    a6);
}
