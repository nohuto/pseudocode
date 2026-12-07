/*
 * XREFs of ?_TdrTimedOperationGetRelativeTimeLeft@@YAXAEAU_DXGK_TIMED_OPERATION@@AEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     TdrTimedOperationDelay
 *     TdrTimedOperationWaitForSingleObject
 * Callees:
 *     <none>
 */

void __fastcall _TdrTimedOperationGetRelativeTimeLeft(struct _DXGK_TIMED_OPERATION *a1, union _LARGE_INTEGER *a2)
{
  __int64 QuadPart; // r9
  __int64 v3; // rbx
  __int64 v4; // rcx

  QuadPart = a1->StartTick.QuadPart;
  if ( QuadPart > (__int64)SharedUserData.TickCountQuad )
  {
    a1->StartTick.QuadPart = SharedUserData.TickCountQuad;
    QuadPart = SharedUserData.TickCountQuad;
  }
  v3 = 0LL;
  v4 = QuadPart + a1->Timeout.QuadPart - SharedUserData.TickCountQuad;
  if ( v4 >= 0 )
  {
    v3 = v4;
  }
  a2->QuadPart = -(v3 * KeQueryTimeIncrement());
}
