/*
 * XREFs of ?OnProcessDestroyed@ForegroundBoost@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 */

void __fastcall ForegroundBoost::OnProcessDestroyed(ForegroundBoost *this, struct tagPROCESSINFO *a2)
{
  unsigned __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  ForegroundBoost **i; // rcx
  ForegroundBoost *v9; // rax

  v3 = (unsigned __int64 *)(W32GetUserSessionState(this, a2) + 20032);
  W32AcquirePushLockExclusiveEx(v3);
  if ( !ForegroundBoost::_anonymous_namespace_::IsProcessBackground((__int64)this, v4, v5) )
  {
    *((_QWORD *)this + 101) &= 0xFFFFFFC03FFFFFFFuLL;
    for ( i = (ForegroundBoost **)(W32GetUserSessionState(v7, v6) + 37552); ; i = (ForegroundBoost **)((char *)v9 + 1104) )
    {
      v9 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v9 == this )
      {
        *i = (ForegroundBoost *)*((_QWORD *)this + 138);
        break;
      }
    }
    *((_QWORD *)this + 138) = 0LL;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v3);
}
