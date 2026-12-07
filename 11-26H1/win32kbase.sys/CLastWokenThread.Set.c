/*
 * XREFs of ?Set@CLastWokenThread@@QEAAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 * Callers:
 *     ?Set@LastWokenThread@@YAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 * Callees:
 *     ?_SetForAsfw@CLastWokenThread@@AEAAXPEBUtagTHREADINFO@@_N@Z
 *     ?_SetForInput@CLastWokenThread@@AEAAXPEBUtagTHREADINFO@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CLastWokenThread::Set(unsigned __int64 *a1, const struct tagTHREADINFO *a2, int a3, char a4)
{
  W32AcquirePushLockExclusiveEx(a1);
  if ( a3 )
  {
    CLastWokenThread::_SetForAsfw((CLastWokenThread *)a1, a2, a4);
  }
  else
  {
    CLastWokenThread::_SetForInput((CLastWokenThread *)a1, a2);
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1);
}
