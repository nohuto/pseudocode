/*
 * XREFs of GreLddmProcessDesktopSwitch
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreLddmProcessDesktopSwitch(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rax
  int v2; // edi
  __int64 i; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 DxgkWin32kInterface; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v1 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v13, v1);
  v2 = UserRemoteConnectedSessionUsingXddm();
  for ( i = 0LL; ; i = v7 )
  {
    v4 = hdevEnumerateDisplayOnly(i);
    v7 = v4;
    if ( !v4 )
    {
      break;
    }
    v8 = *(_DWORD *)(v4 + 40) & 0x20401;
    if ( (_DWORD)v8 == 1
      && ((v9 = *(_QWORD *)(v4 + 2568)) != 0 && v9 != -4 && (*(_DWORD *)(v9 + 160) & 0x800000) != 0 || v2) )
    {
      GreLockVisRgn(v8, v5, v6);
      GreAcquireSemaphore<8,PDEVOBJ>(v7);
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      (*(void (__fastcall **)(_QWORD, _QWORD))(DxgkWin32kInterface + 408))(
        *(_QWORD *)(*(_QWORD *)(v7 + 2568) + 232LL),
        *(unsigned int *)(*(_QWORD *)(v7 + 2568) + 248LL));
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v7);
      GreUnlockVisRgn(v11);
    }
  }
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v13);
}
