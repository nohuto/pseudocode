/*
 * XREFs of DrvDestroyMDEV
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     DrvCleanupAndDestroyMDEV
 *     hdcOpenDCW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall DrvDestroyMDEV(__int64 a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  unsigned int v3; // eax
  unsigned int v4; // ebp
  __int64 v5; // rbx
  HDEV v6; // rdi
  _ERESOURCE *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  HDEV v10; // rdi
  _ERESOURCE *v11; // rcx
  __int64 v12; // r8
  HDEV v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState() + 88);
  WdLogSingleEntry1(4LL, a1);
  v3 = *(_DWORD *)(a1 + 20);
  v4 = 0;
  for ( WdLogGlobalForLineNumber = 19778; v4 < v3; ++v4 )
  {
    v5 = *(_QWORD *)v2;
    v7 = *(_ERESOURCE **)v2;
    v13 = *(HDEV *)(56LL * v4 + a1 + 40);
    v6 = v13;
    GreAcquireSemaphoreInternal(v7);
    GrepAcquireLockValidate<19>();
    --*((_DWORD *)v6 + 3);
    if ( v5 )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v5,
        v8);
    }
    PDEVOBJ::vUnreferencePdev(&v13, v2);
    v3 = *(_DWORD *)(a1 + 20);
  }
  if ( v3 > 1 )
  {
    v9 = *(_QWORD *)v2;
    v11 = *(_ERESOURCE **)v2;
    v13 = *(HDEV *)a1;
    v10 = v13;
    GreAcquireSemaphoreInternal(v11);
    GrepAcquireLockValidate<19>();
    --*((_DWORD *)v10 + 3);
    if ( v9 )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v9,
        v12);
    }
    PDEVOBJ::vUnreferencePdev(&v13, v2);
  }
}
