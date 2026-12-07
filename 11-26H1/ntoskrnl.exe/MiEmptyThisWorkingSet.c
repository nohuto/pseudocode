/*
 * XREFs of MiEmptyThisWorkingSet
 * Callers:
 *     MiTrimAllSystemPagableMemory
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeForceDetachProcess
 *     MiAttachThreadDone
 *     MiAttachWorkingSet
 *     MiEmptyWorkingSetInitiate
 *     MiPrepareAttachThread
 */

__int64 __fastcall MiEmptyThisWorkingSet(__int64 a1)
{
  unsigned int v2; // r14d
  __int64 v3; // rcx
  LONG *v4; // rdi
  KIRQL v5; // si
  int v6; // ebx
  _OWORD v8[3]; // [rsp+20h] [rbp-58h] BYREF

  v2 = 0;
  v3 = *(unsigned __int16 *)(a1 + 174);
  memset(v8, 0, sizeof(v8));
  v4 = (LONG *)(*((_QWORD *)qword_140E2EF88 + v3) + 21384LL);
  v5 = ExAcquireSpinLockExclusive(v4);
  if ( *(_QWORD *)(a1 + 152) > 1uLL )
  {
    MiPrepareAttachThread(0LL, a1, 0);
    if ( v5 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockExclusive(v4, v5);
    }
    v6 = MiAttachWorkingSet(a1, v8);
    MiEmptyWorkingSetInitiate(a1, 8, 0LL, -1LL);
    v2 = 1;
    if ( v6 )
    {
      KeForceDetachProcess((__int64)v8, 0);
    }
    ExAcquireSpinLockExclusive(v4);
    MiAttachThreadDone(a1, 1);
  }
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v5);
  }
  return v2;
}
