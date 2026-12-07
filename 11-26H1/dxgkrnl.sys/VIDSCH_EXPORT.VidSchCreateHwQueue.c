/*
 * XREFs of ?VidSchCreateHwQueue@VIDSCH_EXPORT@@QEAAJPEAVDXGHWQUEUE@@PEAUVIDSCH_HW_CONTEXT@@PEAU_D3DKMT_CREATEHWQUEUE@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 * Callers:
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?InitializeForUserModeSubmission@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchCreateHwQueue(
        VIDSCH_EXPORT *this,
        struct DXGHWQUEUE *a2,
        struct VIDSCH_HW_CONTEXT *a3,
        struct _D3DKMT_CREATEHWQUEUE *a4,
        struct VIDSCH_HW_QUEUE **a5,
        struct _D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION *a6)
{
  return (*(__int64 (__fastcall **)(struct DXGHWQUEUE *, struct VIDSCH_HW_CONTEXT *, struct _D3DKMT_CREATEHWQUEUE *, struct VIDSCH_HW_QUEUE **, struct _D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION *))(*((_QWORD *)this + 1) + 248LL))(
           a2,
           a3,
           a4,
           a5,
           a6);
}
