/*
 * XREFs of ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?DrvEnableDisplay@@YAHAEAVPDEVOBJ@@@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall DrvBackoutMDEV(struct _MDEV *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  __int64 v4; // rdx
  _ERESOURCE **v5; // rdi
  __int64 v6; // r8
  unsigned int v7; // eax
  HDEV v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  _ERESOURCE *v15; // rdx
  unsigned int v16; // ebx
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // [rsp+40h] [rbp+8h] BYREF
  _ERESOURCE *v22; // [rsp+50h] [rbp+18h] BYREF

  WdLogSingleEntry1(4LL, (__int64)a1);
  WdLogGlobalForLineNumber = 19915;
  v3 = 0;
  v5 = *(_ERESOURCE ***)(W32GetSessionState(v2) + 88);
  v7 = *((_DWORD *)a1 + 5);
  if ( v7 )
  {
    do
    {
      v21 = (_QWORD *)*((_QWORD *)a1 + 7 * v3 + 5);
      v8 = (HDEV)v21;
      DrvBackoutRedirectionDeviceBitmap(v21);
      GreAcquireSemaphore<19,>(v5, v9, v10);
      if ( *((_DWORD *)v8 + 3) == 1 )
      {
        GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)*v5,
          v11);
        DrvDisableDisplay((struct PDEVOBJ *)&v21, 0);
        GreAcquireSemaphore<19,>(v5, v12, v13);
        v8 = (HDEV)v21;
      }
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)*v5,
        v11);
      SEMOBJ<19>::SEMOBJ<19>(&v22, v5);
      v15 = v22;
      --*((_DWORD *)v8 + 3);
      if ( v15 )
      {
        GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)v15,
          v14);
        v22 = 0LL;
      }
      PDEVOBJ::vUnreferencePdev((HDEV *)&v21, (struct Gre::Base::SESSION_GLOBALS *)v5);
      v7 = *((_DWORD *)a1 + 5);
      ++v3;
    }
    while ( v3 < v7 );
  }
  v16 = 0;
  if ( v7 )
  {
    do
    {
      v17 = *((_QWORD *)a1 + 7 * v16 + 6);
      if ( v17 )
      {
        v21 = (_QWORD *)*((_QWORD *)a1 + 7 * v16 + 6);
        GreAcquireSemaphore<19,>(v5, v4, v6);
        if ( *(_DWORD *)(v17 + 12) == 1 )
        {
          GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            (__int64)*v5,
            v18);
          DrvEnableDisplay((struct PDEVOBJ *)&v21);
          GreAcquireSemaphore<19,>(v5, v19, v20);
        }
        GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)*v5,
          v18);
      }
      ++v16;
    }
    while ( v16 < *((_DWORD *)a1 + 5) );
  }
}
