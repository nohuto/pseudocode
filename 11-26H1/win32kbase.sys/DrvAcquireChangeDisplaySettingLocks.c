/*
 * XREFs of ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DrvAcquireChangeDisplaySettingLocks(__int64 a1)
{
  __int64 v1; // rcx
  int (*v2)(void); // rax
  void (*v3)(void); // rax
  __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8

  v1 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24);
  v2 = *(int (**)(void))(v1 + 976);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v1 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v1) + 24);
      v3 = *(void (**)(void))(v1 + 984);
      if ( v3 )
      {
        v3();
      }
    }
  }
  v4 = *(__int64 **)(W32GetSessionState(v1) + 88);
  GreAcquireSemaphore<1,>(v4, v5, v6);
  GreAcquireSemaphore<2,>((_ERESOURCE **)v4, v7, v8);
  GreAcquireSemaphore<3,>((_ERESOURCE **)v4, v9, v10);
}
