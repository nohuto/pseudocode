/*
 * XREFs of UserResetPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?ResetCursorPointerInternal@@YAXXZ
 */

void __fastcall UserResetPointer(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( (unsigned int)GET_USERCRIT_DISPOSITION(a1, a2) )
  {
    ResetCursorPointerInternal(v3, v2, v4, v5);
  }
  else
  {
    EnterSharedCrit(0LL, 1LL);
    ResetCursorPointerInternal(v7, v6, v8, v9);
    UserSessionSwitchLeaveCrit(v11, v10);
  }
}
