/*
 * XREFs of MI_LOCK_RELOCATIONS_EXCLUSIVE
 * Callers:
 *     MiCaptureRetpolineImportInfo
 *     MiCaptureSecureImageBaseAddress
 *     MiFreeRetpolineImportInfo
 *     MiRelocateFinish
 *     MiRelocateImageAgain
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall MI_LOCK_RELOCATIONS_EXCLUSIVE(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rdi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbx

  --*(_WORD *)(a1 + 486);
  v4 = (unsigned __int64 *)(a2 + 24);
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 24), 0LL);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  *(_QWORD *)(a2 + 8) = a1;
}
