/*
 * XREFs of NtDxgkCreateHwQueueForUserModeSubmission
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkCreateHwQueueForUserModeSubmissionInternal@@YAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@_N@Z
 */

__int64 __fastcall NtDxgkCreateHwQueueForUserModeSubmission(
        struct _D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION *a1,
        __int64 a2,
        __int64 a3)
{
  return DxgkCreateHwQueueForUserModeSubmissionInternal(a1, a2, a3);
}
