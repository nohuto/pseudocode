/*
 * XREFs of ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 * Callers:
 *     ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     DrvDisableMDEV
 *     GreSuspendDirectDraw
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?DxLddmPrimaryLockCleanUp@@YAXAEAVPDEVOBJ@@@Z
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 *     DrvDxgkDisplayOnOff
 *     GreIncrementDisplaySettingsUniqueness
 *     UserIsWddmConnectedSession
 */

void __fastcall GrepSuspendDirectDraw(__int64 a1, char a2, char a3)
{
  struct PDEVOBJ *v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  _ERESOURCE **v9; // rbp
  HDEV i; // rcx
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 DxgkWin32kInterface; // rax
  char v18; // al
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int8 v21; // dl
  _BOOL8 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdi
  __int64 v28; // [rsp+20h] [rbp-28h] BYREF
  char v29; // [rsp+58h] [rbp+10h] BYREF
  __int64 v30; // [rsp+68h] [rbp+20h] BYREF

  v3 = (struct PDEVOBJ *)a1;
  LOBYTE(a1) = a3;
  GreIncrementDisplaySettingsUniqueness(a1);
  DxLddmPrimaryLockCleanUp(v3);
  if ( (a2 & 1) != 0 && (unsigned int)UserIsWddmConnectedSession(v6, v5, v7) )
  {
    v9 = *(_ERESOURCE ***)(W32GetSessionState(v8) + 88);
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v28, v9);
    for ( i = 0LL; ; i = (HDEV)v27 )
    {
      v25 = hdevEnumerate<1>(i);
      v27 = v25;
      if ( !v25 )
      {
        break;
      }
      v11 = *(_DWORD *)(v25 + 40) & 0x20401;
      v30 = v25;
      if ( v11 == 1 && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v30) )
      {
        GrepLockVisRgn(v9, v12, v13);
        GreAcquireSemaphore<8,PDEVOBJ>(v27, v14, v15);
        v29 = 0;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v16);
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(DxgkWin32kInterface + 448))(
                *(_QWORD *)(*(_QWORD *)(v27 + 2568) + 232LL),
                *(unsigned int *)(*(_QWORD *)(v27 + 2568) + 248LL),
                &v29);
        *(_DWORD *)(v27 + 2608) = 1;
        if ( ((a2 & 8) == 0 || v18) && *(_QWORD *)(v27 + 2720) )
        {
          v21 = (a2 & 4) == 0 || !v29;
          DrvDxgkDisplayOnOff(&v30, v21, 3u);
          v22 = (a2 & 4) == 0 || !v29;
          (*(void (__fastcall **)(_QWORD, _BOOL8))(v27 + 2720))(*(_QWORD *)(v27 + 1784), v22);
        }
        *(_DWORD *)(v27 + 2608) = 0;
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v27, v19, v20);
        GrepUnlockVisRgn(v9, v23, v24);
      }
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v28,
      v26);
  }
}
