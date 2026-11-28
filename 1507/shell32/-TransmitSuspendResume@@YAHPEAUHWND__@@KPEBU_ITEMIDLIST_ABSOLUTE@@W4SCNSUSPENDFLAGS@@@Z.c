/*
 * XREFs of ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x1800B9CA4
 * Callers:
 *     SHChangeNotifySuspendResume @ 0x1800B9BE0 (SHChangeNotifySuspendResume.c)
 *     ?SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18025256C (-SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x1800B9D2C (-SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z.c)
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x1800C9480 (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 */

__int64 __fastcall TransmitSuspendResume(
        __int64 a1,
        DWORD dwProcessId,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4)
{
  unsigned int v5; // ebx
  void *v7; // rax
  void *v8; // rsi

  v5 = 0;
  v7 = SHChangeNotification_Create(0, 0, a4, a3, 0LL, dwProcessId, 0);
  v8 = v7;
  if ( v7 )
  {
    v5 = SendMessageWithoutHanging(a1, 1030LL, v7, dwProcessId, 0, 1000);
    if ( !v5 )
      SHFreeShared(v8, dwProcessId);
  }
  return v5;
}
