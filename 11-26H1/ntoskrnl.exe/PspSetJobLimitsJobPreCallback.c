/*
 * XREFs of PspSetJobLimitsJobPreCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     PspSetEffectiveJobLimits
 */

__int64 __fastcall PspSetJobLimitsJobPreCallback(__int64 a1, _DWORD *a2)
{
  struct _KLOCK_ENTRIES *v4; // r9
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rdi

  PspSetEffectiveJobLimits(a1, a2);
  if ( (a2[2] & 1) == 0 && *(_QWORD *)a2 != a1 )
  {
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140FC21B0, 0LL, 0LL, v4);
    v8 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140FC21B0, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140FC21B0, v6, (struct _KTHREAD *)&qword_140FC21B0);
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
    _InterlockedOr((volatile signed __int32 *)(a1 + 1552), 0x100u);
  }
  return 0LL;
}
