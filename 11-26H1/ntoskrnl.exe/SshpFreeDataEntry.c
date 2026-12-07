/*
 * XREFs of SshpFreeDataEntry
 * Callers:
 *     SleepstudyHelperCreateBlockerData
 *     SleepstudyHelperDestroyBlockerData
 *     SleepstudyHelperDestroyLibrary
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpFreeTransientPoolWithTag
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     SSHSupportReleasePushLockExclusive
 */

void __fastcall SshpFreeDataEntry(_QWORD *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v5; // rsi
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  unsigned int i; // edi

  v5 = (unsigned __int64 *)(a1[2] + 16LL);
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)v5, 0LL, 0LL, a4);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, v6, (struct _KTHREAD *)v5);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v10 = (_QWORD *)a1[1], (_QWORD *)*v10 != a1) )
  {
    __fastfail(3u);
  }
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  SSHSupportReleasePushLockExclusive((volatile signed __int64 *)(a1[2] + 16LL));
  for ( i = 0; i < *((_DWORD *)a1 + 10); ++i )
  {
    CmpFreeTransientPoolWithTag((void *)a1[4 * i + 7], *(_DWORD *)(a1[2] + 24LL));
  }
  CmpFreeTransientPoolWithTag(a1, *(_DWORD *)(a1[2] + 24LL));
}
