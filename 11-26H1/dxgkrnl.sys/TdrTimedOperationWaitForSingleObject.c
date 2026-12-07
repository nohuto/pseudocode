/*
 * XREFs of TdrTimedOperationWaitForSingleObject
 * Callers:
 *     <none>
 * Callees:
 *     ?_TdrTimedOperationGetRelativeTimeLeft@@YAXAEAU_DXGK_TIMED_OPERATION@@AEAT_LARGE_INTEGER@@@Z
 *     TdrTimedOperationAllowToDebugTimeout
 *     TdrTimedOperationBugcheckOnTimeout
 */

__int64 __fastcall TdrTimedOperationWaitForSingleObject(
        struct _DXGK_TIMED_OPERATION *a1,
        PVOID Object,
        KWAIT_REASON WaitReason,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        __int64 *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int32 v12; // edi
  union _LARGE_INTEGER v14; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-30h] BYREF

  v14.QuadPart = 0LL;
  _TdrTimedOperationGetRelativeTimeLeft(a1, &v14);
  if ( v14.QuadPart )
  {
    if ( !a6 )
    {
      goto LABEL_7;
    }
    v10 = *a6;
    if ( !*a6 )
    {
      goto LABEL_7;
    }
    v11 = -v10;
    if ( v10 > 0 )
    {
      v11 = *a6;
    }
    Timeout.QuadPart = -v11;
    if ( -v11 < v14.QuadPart )
    {
LABEL_7:
      Timeout = v14;
    }
    v12 = KeWaitForSingleObject(Object, WaitReason, WaitMode, Alertable, &Timeout);
    _TdrTimedOperationGetRelativeTimeLeft(a1, &v14);
    if ( v14.QuadPart )
    {
      return v12;
    }
  }
  a1->TimeoutTriggered = 1;
  if ( TdrTimedOperationAllowToDebugTimeout(a1) )
  {
    a1->StartTick.QuadPart = SharedUserData.TickCountQuad;
    return 0LL;
  }
  else
  {
    if ( a1->OsHandled )
    {
      TdrTimedOperationBugcheckOnTimeout((__int64)a1);
    }
    return 258LL;
  }
}
