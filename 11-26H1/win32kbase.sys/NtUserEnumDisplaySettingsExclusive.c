/*
 * XREFs of ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 * Callers:
 *     NtUserEnumDisplaySettings
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     DrvEnumDisplaySettings
 *     EtwTraceReleaseUserCrit
 *     UpdateDirtyVisRgnTrackers
 *     UserSessionSwitchEnterCrit
 */

__int64 __fastcall NtUserEnumDisplaySettingsExclusive(
        struct _UNICODE_STRING *a1,
        __int64 a2,
        struct _devicemodeW *a3,
        unsigned int a4)
{
  unsigned int v6; // esi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  unsigned int v13; // esi
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int *CurrentThreadWin32Thread; // rbx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int Count; // eax

  v6 = a2;
  UserSessionSwitchEnterCrit((__int64)a1, a2, (__int64)a3);
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v8) + 32) )
  {
    UserSessionState = W32GetUserSessionState(v10, v9, v11);
    v13 = DrvEnumDisplaySettings(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 96LL) + 80LL),
            v6,
            a3,
            a4);
  }
  else
  {
    v13 = -1073741823;
  }
  v14 = W32GetUserSessionState(v10, v9, v11);
  CurrentThreadWin32Thread = (unsigned int *)PsGetCurrentThreadWin32Thread(v16, v15);
  v18 = CurrentThreadWin32Thread[6];
  LOBYTE(v18) = v18 & 0xC;
  if ( (_BYTE)v18 == 8 )
  {
    UpdateDirtyVisRgnTrackers(v18);
    *(_DWORD *)(v14 + 20956) = 0;
    *(_QWORD *)(v14 + 20936) = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList(v14 + 20856, v19, v20);
    *(_QWORD *)(v14 + 16) = 0LL;
  }
  if ( *(_QWORD *)CurrentThreadWin32Thread && (CurrentThreadWin32Thread[6] & 2) == 0 )
  {
    *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1764LL) = 0;
  }
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  EtwTraceReleaseUserCrit();
  CurrentThreadWin32Thread[6] &= 0xFFFFFFF1;
  if ( (CurrentThreadWin32Thread[6] & 0x10) != 0 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)CurrentThreadWin32Thread);
  }
  ExReleaseFastResource(*(_QWORD *)v14, (__int64)(CurrentThreadWin32Thread + 8));
  KeLeaveCriticalRegion();
  return v13;
}
