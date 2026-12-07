/*
 * XREFs of PsIsSessionInCurrentServerSilo
 * Callers:
 *     PopGetSettingNotificationName
 * Callees:
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSilo
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

char __fastcall PsIsSessionInCurrentServerSilo(unsigned int a1)
{
  bool v2; // di
  PESILO CurrentServerSilo; // rax
  struct _KTHREAD *CurrentThread; // rsi
  PESILO v5; // rbp
  _QWORD *v6; // rcx

  if ( (unsigned int)PsGetCurrentProcessSessionId() == a1 )
  {
    return 1;
  }
  v2 = 0;
  CurrentServerSilo = PsGetCurrentServerSilo();
  CurrentThread = KeGetCurrentThread();
  v5 = CurrentServerSilo;
  PspLockProcessListExclusive((__int64)CurrentThread);
  v6 = (_QWORD *)PspSessionIdNodes;
  if ( PspSessionIdNodes )
  {
    do
    {
      if ( a1 > *((_DWORD *)v6 - 22) )
      {
        v6 = (_QWORD *)v6[1];
      }
      else
      {
        if ( a1 >= *((_DWORD *)v6 - 22) )
        {
          break;
        }
        v6 = (_QWORD *)*v6;
      }
    }
    while ( v6 );
    if ( v6 && (PESILO)v6[8] == v5 && *((_DWORD *)v6 - 22) == a1 && (*((_DWORD *)v6 - 23) & 2) == 0 )
    {
      v2 = *(v6 - 10) != (_QWORD)(v6 - 10);
    }
  }
  PspUnlockProcessListExclusive((__int64)CurrentThread);
  return v2;
}
