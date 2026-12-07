/*
 * XREFs of BgkResumeFinished
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 *     PopFreeHiberContext
 * Callees:
 *     BgFreeContext
 *     BgkpUnlockBgfxCodeSection
 */

void __fastcall BgkResumeFinished(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9

  if ( qword_140E661C8 )
  {
    BgFreeContext();
    qword_140E661C8 = 0LL;
    BgkpUnlockBgfxCodeSection(v5, v4, v6, v7);
    byte_140E661E0 = 0;
  }
  else
  {
    BgkpUnlockBgfxCodeSection(a1, a2, a3, a4);
  }
}
