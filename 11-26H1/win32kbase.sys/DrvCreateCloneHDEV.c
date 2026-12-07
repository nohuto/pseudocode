/*
 * XREFs of ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$HmgShareLockResult@VBRUSH@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ??0SPRITELOCK@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 *     ??1SPRITELOCK@@QEAA@XZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 *     bSpEnableSprites
 *     GreDeleteFastMutex
 *     PALLOCMEM
 *     vEnableSynchronize
 */

HDEV __fastcall DrvCreateCloneHDEV(char *a1)
{
  __int64 v2; // rcx
  __int64 SessionState; // rax
  HDEV v4; // rdi
  __int64 v5; // r14
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  int (*v9)(void); // rax
  __int64 v10; // rcx
  int (*v11)(void); // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  _ERESOURCE *v16; // rdx
  _BYTE v17[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF
  char *v20; // [rsp+B0h] [rbp+40h] BYREF
  _ERESOURCE *v21; // [rsp+B8h] [rbp+48h] BYREF

  WdLogSingleEntry2(4LL, (__int64)a1, 1LL);
  WdLogGlobalForLineNumber = 20195;
  SessionState = W32GetSessionState(v2);
  v4 = 0LL;
  v20 = a1;
  v5 = *(_QWORD *)(SessionState + 88);
  if ( !a1 )
  {
    return 0LL;
  }
  SPRITELOCK::SPRITELOCK((SPRITELOCK *)v17, (struct PDEVOBJ *)&v20);
  PDEVOBJ::PDEVOBJ((PDEVOBJ *)&v19, a1);
  if ( v19 )
  {
    v8 = PALLOCMEM(0x880uLL, 0x706D7447u);
    if ( v8 )
    {
      v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 24) + 912LL);
      if ( v9 )
      {
        if ( v9() >= 0 && (unsigned int)bSpEnableSprites(v19) )
        {
          v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 24) + 928LL);
          if ( v11 && v11() >= 0 )
          {
            vEnableSynchronize(v19);
          }
          *(_QWORD *)(v8 + 976) = v8 + 544;
          *(_DWORD *)(v8 + 728) = 0;
          *(_DWORD *)(v8 + 720) = 0xFFFFFF;
          v12 = *(_QWORD *)(v8 + 976);
          *(_DWORD *)(v8 + 120) = 0;
          *(_QWORD *)(v12 + 248) = 0LL;
          v13 = HmgShareLock(v5, *(_QWORD *)(v5 + 144), 16, 0);
          HmgShareLockResult<BRUSH>::HmgShareLockResult<BRUSH>((__int64)v18, v13);
          v14 = v19;
          *(_QWORD *)(v19 + 1592) = 0LL;
          *(_QWORD *)(v14 + 1568) = 0LL;
          *(_DWORD *)(v14 + 1576) = 0;
          EBRUSHOBJ::vInitBrush(
            (int *)(v19 + 1560),
            v8,
            v18[0],
            *(_QWORD *)(v5 + 3872),
            *(_QWORD *)(*(_QWORD *)(v19 + 2544) + 128LL),
            *(_QWORD *)(v19 + 2544),
            1u);
          HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>((__int64)v18);
          SEMOBJ<19>::SEMOBJ<19>(&v21, (_ERESOURCE **)v5);
          v16 = v21;
          --*((_DWORD *)a1 + 3);
          if ( v16 )
          {
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)v16,
              v15);
          }
          PDEVOBJ::vUnreferencePdev((HDEV *)&v20, (struct Gre::Base::SESSION_GLOBALS *)v5);
          PDEVOBJ::bDisabled((PDEVOBJ *)&v19, *((_DWORD *)a1 + 10) & 0x400);
          v4 = (HDEV)v19;
          goto LABEL_15;
        }
      }
    }
    PDEVOBJ::vClearSurface((PDEVOBJ *)&v19);
    PDEVOBJ::vUnreferencePdev((HDEV *)&v19, (struct Gre::Base::SESSION_GLOBALS *)v5);
    if ( v8 )
    {
LABEL_15:
      GreDeleteFastMutex((char *)v8);
    }
  }
  WdLogSingleEntry1(5LL, (__int64)v4);
  WdLogGlobalForLineNumber = 20306;
  SPRITELOCK::~SPRITELOCK((SPRITELOCK *)v17);
  return v4;
}
