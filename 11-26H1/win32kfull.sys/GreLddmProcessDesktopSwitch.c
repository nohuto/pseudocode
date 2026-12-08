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
  int v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 DxgkWin32kInterface; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v12, v1);
  v2 = UserRemoteConnectedSessionUsingXddm();
  for ( i = 0LL; ; i = v6 )
  {
    v4 = hdevEnumerateDisplayOnly(i);
    v6 = v4;
    if ( !v4 )
    {
      break;
    }
    v7 = *(_DWORD *)(v4 + 40) & 0x20401;
    if ( (_DWORD)v7 == 1
      && ((v8 = *(_QWORD *)(v4 + 2568)) != 0 && v8 != -4 && (*(_DWORD *)(v8 + 160) & 0x800000) != 0 || v2) )
    {
      GreLockVisRgn(v7, v5);
      GreAcquireSemaphore<8,PDEVOBJ>(v6);
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      (*(void (__fastcall **)(_QWORD, _QWORD))(DxgkWin32kInterface + 408))(
        *(_QWORD *)(*(_QWORD *)(v6 + 2568) + 232LL),
        *(unsigned int *)(*(_QWORD *)(v6 + 2568) + 248LL));
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v6);
      GreUnlockVisRgn(v10);
    }
  }
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v12);
}
