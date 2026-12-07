/*
 * XREFs of ?DeBoostIfTime@CLastWokenThread@@QEAAX_J@Z
 * Callers:
 *     ?OnDaemonTimer@LastWokenThread@@YAXXZ
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 */

void __fastcall CLastWokenThread::DeBoostIfTime(CLastWokenThread *this, __int64 a2)
{
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this);
  if ( *((_BYTE *)this + 17) && a2 > *((_QWORD *)this + 3) )
  {
    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(
      *(_QWORD *)(*((_QWORD *)this + 1) + 456LL),
      0LL,
      16LL);
    *((_BYTE *)this + 17) = 0;
    *((_QWORD *)this + 3) = 0LL;
  }
  W32ReleasePushLockExclusiveEx(this);
}
