/*
 * XREFs of ?GetNextTickleNotificationState@CTileController@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x18058CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetNextTickleNotificationState(
        CTileController *this,
        const unsigned __int16 *a2,
        enum TICKLE_NEXT_NOTIFICATION_STATE *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, enum TICKLE_NEXT_NOTIFICATION_STATE *))(**((_QWORD **)this + 7) + 240LL))(
           *((_QWORD *)this + 7),
           a2,
           a3);
}
