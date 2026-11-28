/*
 * XREFs of ?MoveWindowToDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1804F2B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800634E0 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopsApi::MoveWindowToDesktop(VirtualDesktopsApi *this, HWND a2, const struct _GUID *a3)
{
  int CallingProcessId; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 *v10; // rsi
  __int64 v11; // rbx
  ULONGLONG TickCount64; // rdi
  int v13; // eax
  DWORD v15; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v16; // [rsp+28h] [rbp-30h] BYREF
  __int128 v17; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v19; // [rsp+78h] [rbp+20h] BYREF

  v19 = 0;
  GetWindowThreadProcessId(a2, &v19);
  CallingProcessId = CallerIdentity::GetCallingProcessId(0LL, &v15);
  v7 = CallingProcessId;
  if ( CallingProcessId < 0 )
  {
    v8 = (unsigned int)CallingProcessId;
    v9 = 92LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)v8);
    return v7;
  }
  if ( v19 != v15 )
  {
    v7 = -2147024891;
    v9 = 95LL;
    v8 = 2147942405LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10), &v16);
  v10 = (__int64 *)*((_QWORD *)this + 9);
  v11 = *v10;
  v17 = (__int128)*a3;
  TickCount64 = GetTickCount64();
  v13 = (*(__int64 (__fastcall **)(__int64 *, HWND, __int128 *, ULONGLONG))(v11 + 32))(v10, a2, &v17, TickCount64);
  v7 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x62,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)(unsigned int)v13);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v16);
  return v7;
}
