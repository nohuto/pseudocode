/*
 * XREFs of AlpcpRegisterCompletionListDatabase
 * Callers:
 *     AlpcpInitializeCompletionList
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpRegisterCompletionListDatabase(__int64 **a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rsi
  unsigned int v9; // edi
  __int64 *i; // rcx
  __int64 **v11; // rax
  unsigned __int64 v12; // rax

  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&AlpcpCompletionListDatabase, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&AlpcpCompletionListDatabase, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&AlpcpCompletionListDatabase, v5, (struct _KTHREAD *)&AlpcpCompletionListDatabase);
  }
  v9 = 1;
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  for ( i = (__int64 *)qword_140F15450; i != &qword_140F15450; i = (__int64 *)*i )
  {
    v12 = (unsigned __int64)a1[2];
    if ( i[2] > v12 )
    {
      break;
    }
    if ( i[2] == v12 )
    {
      if ( i[5] >= (unsigned __int64)a1[6] )
      {
        break;
      }
      if ( i[6] > (unsigned __int64)a1[5] )
      {
        v9 = 0;
        goto LABEL_15;
      }
    }
  }
  v11 = (__int64 **)i[1];
  if ( *v11 != i )
  {
    __fastfail(3u);
  }
  *a1 = i;
  a1[1] = (__int64 *)v11;
  *v11 = (__int64 *)a1;
  i[1] = (__int64)a1;
  ++dword_140F15448;
LABEL_15:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpCompletionListDatabase, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpCompletionListDatabase);
  }
  KeAbPostRelease((ULONG_PTR)&AlpcpCompletionListDatabase);
  return v9;
}
