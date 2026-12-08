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
  unsigned __int64 v7; // rsi
  int (*v8)(void); // rax
  int (*v9)(void); // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  _ERESOURCE *v14; // rdx
  _BYTE v15[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  char *v18; // [rsp+B0h] [rbp+40h] BYREF
  _ERESOURCE *v19; // [rsp+B8h] [rbp+48h] BYREF

  WdLogSingleEntry2(4LL, (__int64)a1, 1LL);
  WdLogGlobalForLineNumber = 20195;
  SessionState = W32GetSessionState(v2);
  v4 = 0LL;
  v18 = a1;
  v5 = *(_QWORD *)(SessionState + 88);
  if ( !a1 )
  {
    return 0LL;
  }
  SPRITELOCK::SPRITELOCK((SPRITELOCK *)v15, (struct PDEVOBJ *)&v18);
  PDEVOBJ::PDEVOBJ((PDEVOBJ *)&v17, a1);
  if ( v17 )
  {
    v7 = PALLOCMEM(0x880uLL, 0x706D7447u);
    if ( v7 )
    {
      v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 912LL);
      if ( v8 )
      {
        if ( v8() >= 0 && (unsigned int)bSpEnableSprites(v17) )
        {
          v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 928LL);
          if ( v9 && v9() >= 0 )
          {
            vEnableSynchronize(v17);
          }
          *(_QWORD *)(v7 + 976) = v7 + 544;
          *(_DWORD *)(v7 + 728) = 0;
          *(_DWORD *)(v7 + 720) = 0xFFFFFF;
          v10 = *(_QWORD *)(v7 + 976);
          *(_DWORD *)(v7 + 120) = 0;
          *(_QWORD *)(v10 + 248) = 0LL;
          v11 = HmgShareLock(v5, *(_QWORD *)(v5 + 144), 16, 0);
          HmgShareLockResult<BRUSH>::HmgShareLockResult<BRUSH>((__int64)v16, v11);
          v12 = v17;
          *(_QWORD *)(v17 + 1592) = 0LL;
          *(_QWORD *)(v12 + 1568) = 0LL;
          *(_DWORD *)(v12 + 1576) = 0;
          EBRUSHOBJ::vInitBrush(
            (int *)(v17 + 1560),
            v7,
            v16[0],
            *(_QWORD *)(v5 + 3872),
            *(_QWORD *)(*(_QWORD *)(v17 + 2544) + 128LL),
            *(_QWORD *)(v17 + 2544),
            1u);
          HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>((__int64)v16);
          SEMOBJ<19>::SEMOBJ<19>(&v19, (_ERESOURCE **)v5);
          v14 = v19;
          --*((_DWORD *)a1 + 3);
          if ( v14 )
          {
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)v14,
              v13);
          }
          PDEVOBJ::vUnreferencePdev((HDEV *)&v18, (struct Gre::Base::SESSION_GLOBALS *)v5);
          PDEVOBJ::bDisabled((PDEVOBJ *)&v17, *((_DWORD *)a1 + 10) & 0x400);
          v4 = (HDEV)v17;
          goto LABEL_15;
        }
      }
    }
    PDEVOBJ::vClearSurface((PDEVOBJ *)&v17);
    PDEVOBJ::vUnreferencePdev((HDEV *)&v17, (struct Gre::Base::SESSION_GLOBALS *)v5);
    if ( v7 )
    {
LABEL_15:
      GreDeleteFastMutex((char *)v7);
    }
  }
  WdLogSingleEntry1(5LL, (__int64)v4);
  WdLogGlobalForLineNumber = 20306;
  SPRITELOCK::~SPRITELOCK((SPRITELOCK *)v15);
  return v4;
}
