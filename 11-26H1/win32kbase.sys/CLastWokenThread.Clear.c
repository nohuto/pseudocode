/*
 * XREFs of ?Clear@CLastWokenThread@@QEAAXXZ
 * Callers:
 *     ?Clear@LastWokenThread@@YAXXZ
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 */

void __fastcall CLastWokenThread::Clear(CLastWokenThread *this)
{
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this);
  if ( *((_BYTE *)this + 17) )
  {
    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(
      *(_QWORD *)(*((_QWORD *)this + 1) + 456LL),
      0LL,
      16LL);
    *((_BYTE *)this + 17) = 0;
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  W32ReleasePushLockExclusiveEx(this);
}
