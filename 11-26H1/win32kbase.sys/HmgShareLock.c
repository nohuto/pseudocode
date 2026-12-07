/*
 * XREFs of ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 *     ?GrepDeleteReferencedSurface@@YAJPEAUHSURF__@@_N@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vLockAll@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     bDeletePalette
 *     bDynamicModeChange
 *     bInitBRUSHOBJ
 *     bInitICM
 *     bMigrateSurfaceForConversion
 *     EngAssociateSurface
 *     EngLockSurface
 *     EngModifySurface
 *     GreDCSelectBrush
 *     GreDCSelectPen
 *     GreGetBounds
 *     GreIsRendering
 *     GreReferenceObjectCheckOwner
 *     GreReferenceObjectIgnoreOwner
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetDCOrg
 *     GreValidateVisrgn
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?TrackObjectReferenceIncrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

__int64 __fastcall HmgShareLock(__int64 a1, unsigned int a2, char a3, int a4)
{
  __int64 v5; // r14
  unsigned int v6; // r15d
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rdi
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // r13d
  __int64 v14; // rax
  unsigned __int8 *v15; // rsi
  unsigned int v16; // ebx
  __int64 v17; // rbx
  char v18; // di
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // ebp
  bool v22; // zf
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 *v25; // rdi
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v29; // rdx
  unsigned __int64 i; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v34; // [rsp+30h] [rbp-58h]
  unsigned __int8 *v35; // [rsp+38h] [rbp-50h] BYREF
  int v36; // [rsp+40h] [rbp-48h]
  __int16 v37; // [rsp+44h] [rbp-44h]
  __int64 v38; // [rsp+48h] [rbp-40h]
  __int64 v40; // [rsp+98h] [rbp+10h] BYREF
  int v41; // [rsp+A8h] [rbp+20h]

  v41 = a4;
  v5 = 0LL;
  v38 = a1;
  v6 = (unsigned __int16)a2 | (a2 >> 8) & 0xFF0000;
  v37 = 0;
  v40 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v40);
  if ( (!(unsigned __int8)KeIsAttachedProcess()
     || (CurrentProcess = PsGetCurrentProcess(),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && (v10 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
  {
    v11 = v10 + 8;
    if ( v10 != -8 )
    {
      v34 = *(_QWORD *)(v10 + 72);
      goto LABEL_6;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v34 = 0LL;
LABEL_6:
  v12 = *(_QWORD *)(a1 + 8);
  v13 = 1;
  v36 = 1;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 40LL))(v12, v6);
  v35 = (unsigned __int8 *)v14;
  v15 = (unsigned __int8 *)v14;
  if ( v14 )
  {
    _m_prefetchw((const void *)(v14 + 8));
    if ( (v41 & 1) != 0
      || (v16 = *(_DWORD *)(v14 + 8) & 0xFFFFFFFE, v16 == (v40 & 0xFFFFFFFC))
      || !v16
      || v34 && v16 == (unsigned int)UMPDGetThreadClientPID(v11) )
    {
      v17 = a1;
      if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 96LL))(
                         *(_QWORD *)(a1 + 8),
                         *(unsigned int *)v15)
                     + 14) & 0x20) == 0 )
      {
LABEL_10:
        v18 = v41;
        goto LABEL_11;
      }
      if ( v11 )
      {
        v29 = *(_QWORD *)(v11 + 328);
        if ( v29 )
        {
          if ( *(_BYTE *)(v29 + 80) )
          {
            for ( i = 0LL; i < *(_QWORD *)(v29 + 24); ++i )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v29 + 40) + 4 * i) == v6 )
              {
                goto LABEL_10;
              }
            }
          }
        }
      }
      LOBYTE(v37) = 1;
      v18 = v41;
      if ( (v41 & 8) != 0 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 56LL, 6LL, 0LL, 0LL, 0);
      }
    }
    else
    {
      v18 = v41;
      if ( (v41 & 8) != 0 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 56LL, 1LL, 0LL, 0LL, 0);
      }
      v17 = a1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v35);
    v13 = v36;
    v15 = v35;
  }
  else
  {
    v18 = v41;
    if ( (v41 & 8) != 0 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 56LL, 0LL, 0LL, 0LL, 0);
    }
    v13 = 0;
    KeLeaveCriticalRegion();
    v17 = a1;
  }
LABEL_11:
  if ( v13 )
  {
    if ( v15[14] == a3 )
    {
      v19 = v15[13];
      v20 = v15[12];
      v21 = HIWORD(a2);
      if ( (v18 & 0x10) != 0 )
      {
        v22 = ((v21 ^ (v20 | (v19 << 8))) & 0xFFFFFF7F) == 0;
      }
      else
      {
        v22 = ((unsigned __int16)v20 | (unsigned __int16)((_WORD)v19 << 8)) == (_WORD)v21;
      }
      v23 = v38;
      if ( v22 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v38 + 8) + 96LL))(
                *(_QWORD *)(v38 + 8),
                *(unsigned int *)v15);
        v5 = v24;
        ++*(_DWORD *)(v24 + 8);
        switch ( a3 )
        {
          case 5:
            TrackObjectReferenceIncrement(
              v17,
              3u,
              *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v24 + 680));
            break;
          case 4:
            TrackObjectReferenceIncrement(
              v17,
              2u,
              *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v24 + 112));
            break;
          case 16:
            TrackObjectReferenceIncrement(
              v17,
              0,
              *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v24 + 136));
            break;
        }
      }
    }
    else
    {
      v23 = v38;
    }
    v25 = *(__int64 **)(v23 + 8);
    v26 = *v25;
    v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v25 + 96))(v25, *(unsigned int *)v15);
    (*(void (__fastcall **)(__int64 *, __int64))(v26 + 48))(v25, v27);
    KeLeaveCriticalRegion();
  }
  return v5;
}
