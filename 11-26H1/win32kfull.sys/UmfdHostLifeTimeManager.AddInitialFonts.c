/*
 * XREFs of ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     NtGdiAddInitialFonts
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bInitializeEUDCInternal@@YAHXZ
 *     FinishStockFontInit
 *     UserOnGreTextReady
 */

char __fastcall UmfdHostLifeTimeManager::AddInitialFonts(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  NTSTATUS v3; // eax
  bool v4; // si
  __int64 HDEV; // rbx
  Gre::Base *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 v8; // rdx
  _KEVENT *v9; // rcx
  bool v10; // bl
  __int64 v12; // rax
  __int64 v13; // [rsp+28h] [rbp-10h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( KeReadStateEvent(*(PRKEVENT *)(v2 + 24216)) )
  {
    return 1;
  }
  v3 = KeWaitForSingleObject(*(PVOID *)(v2 + 24224), Executive, 1, 0, 0LL);
  if ( v3 < 0 || v3 == STATUS_USER_APC )
  {
    KeSetEvent(*(PRKEVENT *)(v2 + 24216), 0, 0);
    return 0;
  }
  else
  {
    v4 = (unsigned int)bInitializeEUDCInternal() != 0;
    HDEV = UserGetHDEV();
    v7 = Gre::Base::Globals(v6);
    SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v14, v7);
    LODWORD(HDEV) = *(_DWORD *)(HDEV + 2164);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v14);
    FinishStockFontInit((unsigned int)HDEV, v8);
    if ( !*(_QWORD *)(v2 + 19688) )
    {
      v12 = *(_QWORD *)(v2 + 20392);
      if ( !v12 || !*(_DWORD *)(v12 + 28) )
      {
        LODWORD(v13) = 0;
        GrepCaptureLiveMemoryDump(400LL, 13LL, 0LL, 0LL, 0LL, v13);
      }
    }
    v9 = *(_KEVENT **)(v2 + 24208);
    *(_BYTE *)(v2 + 24274) = 1;
    KeSetEvent(v9, 0, 0);
    v10 = (unsigned int)UserOnGreTextReady() != 0 && v4;
    KeSetEvent(*(PRKEVENT *)(v2 + 24216), 0, 0);
    return v10;
  }
}
