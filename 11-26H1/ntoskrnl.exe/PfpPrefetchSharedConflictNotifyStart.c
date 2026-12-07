/*
 * XREFs of PfpPrefetchSharedConflictNotifyStart
 * Callers:
 *     <none>
 * Callees:
 *     KeAbPreAcquire
 *     KeAbPreWait
 */

__int64 __fastcall PfpPrefetchSharedConflictNotifyStart(ULONG_PTR *a1, __int64 a2, _QWORD *a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  AutoBoost *v5; // rbx
  __int64 result; // rax
  AutoBoost *v7; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v8; // rdx

  v3 = (struct _KLOCK_ENTRIES *)a1;
  ++unk_140E675BC;
  if ( a1 )
  {
    *((_DWORD *)a1 + 18) = 1;
    _InterlockedAdd((volatile signed __int32 *)a1 + 28, 1u);
    *((_DWORD *)a1 + 15) = 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 15) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( !a1[16] )
    {
      v5 = 0LL;
      goto LABEL_7;
    }
  }
  else
  {
    a1 = &PfGlobals;
  }
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)a1, 0LL, 0LL, v3);
  v5 = v7;
  if ( v7 )
  {
    KeAbPreWait(v7, v8);
    result = 0LL;
    goto LABEL_10;
  }
LABEL_7:
  result = 3221225626LL;
LABEL_10:
  a3[1] = v5;
  *a3 = &PfpPrefetchSharedConflictNotifyEnd;
  return result;
}
