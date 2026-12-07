/*
 * XREFs of TdrTimedOperationDelay
 * Callers:
 *     <none>
 * Callees:
 *     ?_TdrTimedOperationGetRelativeTimeLeft@@YAXAEAU_DXGK_TIMED_OPERATION@@AEAT_LARGE_INTEGER@@@Z
 *     TdrTimedOperationAllowToDebugTimeout
 *     TdrTimedOperationBugcheckOnTimeout
 */

__int64 __fastcall TdrTimedOperationDelay(
        struct _DXGK_TIMED_OPERATION *a1,
        KPROCESSOR_MODE a2,
        BOOLEAN a3,
        __int64 *a4)
{
  unsigned __int32 v5; // esi
  __int64 QuadPart; // r10
  ULONG64 v10; // rbx
  ULONG64 v11; // rax
  ULONG64 v12; // rax
  LARGE_INTEGER v13; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  union _LARGE_INTEGER v17; // [rsp+20h] [rbp-48h] BYREF
  LARGE_INTEGER Interval; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  QuadPart = a1->StartTick.QuadPart;
  if ( QuadPart > (__int64)SharedUserData.TickCountQuad )
  {
    a1->StartTick.QuadPart = SharedUserData.TickCountQuad;
    QuadPart = SharedUserData.TickCountQuad;
  }
  v10 = 0LL;
  v11 = a1->Timeout.QuadPart - SharedUserData.TickCountQuad;
  if ( (__int64)(v11 + QuadPart) >= 0 )
  {
    v10 = v11 + QuadPart;
  }
  v12 = v10 * KeQueryTimeIncrement();
  v13.QuadPart = -(__int64)v12;
  v17.QuadPart = -(__int64)v12;
  if ( v12 )
  {
    if ( KeGetCurrentIrql() <= 1u )
    {
      if ( a4 )
      {
        v15 = *a4;
        if ( *a4 )
        {
          v16 = -v15;
          if ( v15 > 0 )
          {
            v16 = *a4;
          }
          Interval.QuadPart = -v16;
          if ( -v16 < v13.QuadPart )
          {
            Interval = v13;
          }
          v5 = KeDelayExecutionThread(a2, a3, &Interval);
          _TdrTimedOperationGetRelativeTimeLeft(a1, &v17);
          v13 = v17;
        }
      }
    }
  }
  if ( v13.QuadPart )
  {
    return v5;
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
