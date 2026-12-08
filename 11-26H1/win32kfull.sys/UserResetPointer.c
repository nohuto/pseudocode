/*
 * XREFs of UserResetPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?ResetCursorPointerInternal@@YAXXZ
 */

void UserResetPointer()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    ResetCursorPointerInternal();
  }
  else
  {
    EnterSharedCrit(0LL, 1LL);
    ResetCursorPointerInternal();
    UserSessionSwitchLeaveCrit(v1, v0);
  }
}
