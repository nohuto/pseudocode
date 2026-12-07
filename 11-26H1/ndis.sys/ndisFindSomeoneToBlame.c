/*
 * XREFs of ndisFindSomeoneToBlame
 * Callers:
 *     ?ReportTimeout@NdisWatchdogState@@QEAAXXZ
 *     ndisWaitForExternalDriver
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ndisReportTimeoutWaitingForExternalDriver
 */

void __fastcall ndisFindSomeoneToBlame(unsigned int a1, ULONG_PTR a2, int a3, void *a4)
{
  ULONG_PTR v4; // r14
  void **v8; // rdi
  void **v9; // rsi
  unsigned int v10; // ebp
  void **v11; // rbx
  unsigned int v12; // eax
  KLockHolder v13; // [rsp+20h] [rbp-48h] BYREF

  v4 = a2;
  v8 = 0LL;
  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v13, (struct KPushLockBase *)&g_ndisWatchdogLock);
  v9 = (void **)g_ndisWatchdogList;
  v10 = g_ndisWatchdogSequenceNumber - a3;
  if ( (_QWORD *)g_ndisWatchdogList == &g_ndisWatchdogList )
  {
    goto LABEL_14;
  }
  do
  {
    v11 = v9 - 34;
    if ( !KeReadStateEvent((PRKEVENT)(v9 - 13))
      && v11[29] == a4
      && 10000LL * (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - (_QWORD)v11[28]) >= (unsigned __int64)*((unsigned int *)v11 + 51) >> 2 )
    {
      v12 = g_ndisWatchdogSequenceNumber - *((_DWORD *)v11 + 41);
      if ( v12 >= v10 )
      {
        *((_DWORD *)v11 + 40) = 0;
      }
      else
      {
        if ( v8 )
        {
          *((_DWORD *)v8 + 40) = 0;
        }
        v8 = v9 - 34;
        v10 = v12;
      }
    }
    v9 = (void **)*v9;
  }
  while ( v9 != &g_ndisWatchdogList );
  v4 = a2;
  if ( !v8 )
  {
LABEL_14:
    ndisReportTimeoutWaitingForExternalDriver(a1, v4);
  }
  else if ( *((_DWORD *)v8 + 40) )
  {
    ndisReportTimeoutWaitingForExternalDriver(*((_DWORD *)v8 + 48), (ULONG_PTR)(v8 + 25));
    *((_DWORD *)v8 + 40) = 0;
  }
  KLockHolder::~KLockHolder(&v13);
}
