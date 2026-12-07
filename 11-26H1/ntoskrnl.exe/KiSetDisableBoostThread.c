/*
 * XREFs of KiSetDisableBoostThread
 * Callers:
 *     KeSetDisableBoostProcess
 *     KeSetDisableBoostThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 *     KiSetForegroundBoost
 *     KiSetPriorityThread
 */

__int64 __fastcall KiSetDisableBoostThread(struct _KTHREAD *a1, __int64 a2, struct _SINGLE_LIST_ENTRY *a3)
{
  int v4; // esi
  signed __int8 v6; // cf
  unsigned int v7; // edi
  unsigned int v9; // eax
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  v4 = a2;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v10);
    }
    while ( a1->ThreadLock );
  }
  if ( v4 )
  {
    v6 = _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 3u);
  }
  else
  {
    v6 = _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 3u);
  }
  v7 = v6;
  if ( v4 != v6 && (*(_DWORD *)&a1->Process->0 & 0x2000) != 0 )
  {
    if ( v4 )
    {
      KiClearForegroundBoost((__int64)a1, a2);
    }
    else
    {
      KiSetForegroundBoost((__int64)a1);
    }
    v9 = KiComputeThreadPriority(a1, 0, 0);
    KiSetPriorityThread((unsigned __int64)a1, a3, (unsigned __int64 *)v9);
  }
  a1->ThreadLock = 0LL;
  return v7;
}
