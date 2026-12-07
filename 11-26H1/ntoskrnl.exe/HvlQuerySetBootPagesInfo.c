/*
 * XREFs of HvlQuerySetBootPagesInfo
 * Callers:
 *     ExpQuerySystemInformation
 *     NtSetSystemInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     memmove
 */

__int64 __fastcall HvlQuerySetBootPagesInfo(
        _DWORD *a1,
        unsigned int a2,
        char a3,
        struct _KLOCK_ENTRIES *a4,
        unsigned int *a5)
{
  char v5; // r14
  unsigned int v8; // ebx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  signed __int8 v12; // cf
  AutoBoost *v13; // rbx
  unsigned int v14; // ebx

  v5 = (char)a4;
  if ( a3 )
  {
    return (unsigned int)-1073741790;
  }
  if ( (HvlpFlags & 2) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&HvlpBootPagesInfo, 0LL, 0LL, a4);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&HvlpBootPagesInfo, 0LL);
  v13 = v10;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx(&HvlpBootPagesInfo, v10, (struct _KTHREAD *)&HvlpBootPagesInfo);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v11);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  if ( v5 )
  {
    if ( !byte_140F88028 || byte_140F88029 || !*(_DWORD *)qword_140F88040 )
    {
      *a5 = 0;
      goto LABEL_28;
    }
    v14 = 8 * *(_DWORD *)qword_140F88040 + 8;
    if ( v14 <= a2 )
    {
      memmove(a1, qword_140F88040, v14);
      *a5 = v14;
      goto LABEL_28;
    }
    *a5 = v14;
    v8 = -1073741789;
  }
  else if ( byte_140F88028 && !byte_140F88029 && *(_DWORD *)qword_140F88040 )
  {
    if ( a2 == 16 && a1 && !*a1 )
    {
      ExFreePoolWithTag(qword_140F88040, ' LVH');
      qword_140F88040 = 0LL;
      byte_140F88029 = 1;
      KeSetEvent(qword_140F88030, 0, 0);
LABEL_28:
      v8 = 0;
      goto LABEL_29;
    }
    v8 = -1073741811;
  }
  else
  {
    v8 = -1073700861;
  }
LABEL_29:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HvlpBootPagesInfo, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HvlpBootPagesInfo);
  }
  KeAbPostRelease((ULONG_PTR)&HvlpBootPagesInfo);
  KeLeaveCriticalRegion();
  return v8;
}
