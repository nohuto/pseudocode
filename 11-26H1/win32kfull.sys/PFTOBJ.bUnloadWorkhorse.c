/*
 * XREFs of ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 * Callers:
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 *     ?bRemoveMergeFont@XDCOBJ@@QEAAHU_UNIVERSAL_FONT_ID@@@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?GrepRemoveFontMemResource@@YAHPEAX@Z
 *     ?GrepRemoveFontResource@@YAHPEBGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 *     PFF_bUnloadWorkhorseForDCOBJ
 *     vCleanupPrivateFonts
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bDeleteLoadRef@PFFOBJ@@QEAAHKPEAUtagPvtData@@PEAH@Z
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KAEAIH@Z
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 *     ?vCleanupFontFile@@YAXPEAVPFFCLEANUP@@@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vRemovePFF@PFF@@QEAAXXZ
 *     bKillPFFOBJ
 *     prfntKillList
 *     vKillRFONTList
 */

_BOOL8 __fastcall PFTOBJ::bUnloadWorkhorse(PFTOBJ *this, struct PFF *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v5; // r14d
  struct PFF *v6; // rbx
  BOOL v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r15
  int v11; // eax
  struct tagPvtData *v12; // r13
  __int64 v13; // rdx
  struct PFF *v14; // r12
  int v15; // edi
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  int *v20[2]; // [rsp+40h] [rbp-40h] BYREF
  void *v21[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  int v24; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v25; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v26; // [rsp+D8h] [rbp+58h] BYREF

  v26 = a4;
  v25 = a3;
  v5 = a3;
  v6 = a2;
  v8 = 0;
  v10 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  if ( !v6 )
  {
    goto LABEL_28;
  }
  v11 = *((_DWORD *)v6 + 13);
  v12 = 0LL;
  v21[0] = v6;
  if ( (v11 & 1) == 0 )
  {
    if ( !PFTOBJ::bIsPrivatePFT(this, v9)
      || (v12 = PFFOBJ::pPvtDataMatch(
                  (PFFOBJ *)v21,
                  (unsigned int *)((unsigned __int64)&v26 & -(__int64)((a4 & 0x1C) != 0)))) != 0LL )
    {
      v24 = 0;
      v8 = 1;
      if ( (unsigned int)PFFOBJ::bDeleteLoadRef((PFFOBJ *)v21, a4, v12, &v24) )
      {
        PFFOBJ::vRemoveHash((PFFOBJ *)v21, v13);
        v14 = 0LL;
        if ( !*((_DWORD *)v6 + 16) )
        {
          v14 = v6;
        }
        v15 = *((_DWORD *)v6 + 13) & 0x200;
        if ( v5 == -1 )
        {
          PUBLIC_PFTOBJ::pPFFGet(
            this,
            *((const unsigned __int16 **)v6 + 3),
            *((_DWORD *)v6 + 8),
            *((_DWORD *)v6 + 9),
            *((struct tagDESIGNVECTOR **)v6 + 5),
            *((_DWORD *)v6 + 12),
            &v25,
            0);
          v5 = v25;
        }
        if ( *(struct PFF **)(*(_QWORD *)this + 8LL * v5 + 40) == v6 )
        {
          *(_QWORD *)(*(_QWORD *)this + 8LL * v5 + 40) = *((_QWORD *)v6 + 1);
        }
        PFF::vRemovePFF(v6);
        v16 = *(_QWORD *)this;
        if ( !v15 )
        {
          ++*(_DWORD *)(v16 + 32);
        }
        --*(_DWORD *)(v16 + 28);
        v6 = v14;
        v8 = 1;
        if ( v14 )
        {
          goto LABEL_20;
        }
      }
      else if ( PFTOBJ::bIsPrivatePFT(this, v13) )
      {
        v8 = v24 == 0;
      }
    }
LABEL_28:
    GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)(v10 + 20320));
    return v8;
  }
  v8 = 1;
  if ( *((_DWORD *)v6 + 14) || *((_DWORD *)v6 + 15) || *((_QWORD *)v6 + 19) || *((_DWORD *)v6 + 16) )
  {
    goto LABEL_28;
  }
LABEL_20:
  v21[0] = v6;
  v20[1] = (int *)v20;
  v20[0] = (int *)v20;
  prfntKillList(v21, v20);
  if ( (int **)v20[0] == v20 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v17 = bKillPFFOBJ(v21, (struct PFFCLEANUP *)&v22);
    v18 = *(_QWORD *)(v10 + 20320);
    if ( v17 )
    {
      GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v18);
      vCleanupFontFile((struct PFFCLEANUP *)&v22);
    }
    else
    {
      GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v18);
    }
  }
  else
  {
    GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)(v10 + 20320));
    vKillRFONTList(v21, (__int64 *)v20);
  }
  return 1;
}
