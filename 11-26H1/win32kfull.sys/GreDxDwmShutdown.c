/*
 * XREFs of GreDxDwmShutdown
 * Callers:
 *     xxxDwmStopRedirection
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

__int64 GreDxDwmShutdown()
{
  __int64 result; // rax
  __int64 DxgkWin32kInterface; // rax
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rdi
  __int64 i; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  result = UserIsWddmConnectedSession();
  if ( (_DWORD)result )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
    (*(void (__fastcall **)(__int64))(DxgkWin32kInterface + 120))(-1LL);
    v3 = Gre::Base::Globals(v2);
    SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v10, v3);
    GrepLockVisRgn(v3);
    for ( i = 0LL; ; i = v8 )
    {
      v7 = hdevEnumerateDisplayOnly(i);
      v8 = v7;
      if ( !v7 )
      {
        break;
      }
      v9 = v7;
      if ( (*(_DWORD *)(v7 + 40) & 0x20401) == 1 && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v9) )
      {
        GreAcquireSemaphore<8,PDEVOBJ>(v8);
        v5 = DxDdGetDxgkWin32kInterface();
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(v5 + 288))(
               *(_QWORD *)(*(_QWORD *)(v9 + 2568) + 232LL),
               *(unsigned int *)(*(_QWORD *)(v9 + 2568) + 248LL)) )
        {
          if ( *(_QWORD *)(v9 + 2720) )
          {
            LOBYTE(v6) = 1;
            DrvDxgkDisplayOnOff((__int64)&v9, v6, 3LL);
            (*(void (__fastcall **)(_QWORD, __int64))(v9 + 2720))(*(_QWORD *)(v9 + 1784), 1LL);
          }
        }
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v9);
      }
    }
    GrepUnlockVisRgn(v3);
    return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v10);
  }
  return result;
}
