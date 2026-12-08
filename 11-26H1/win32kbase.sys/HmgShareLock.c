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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  int v15; // r13d
  __int64 v16; // rax
  unsigned __int8 *v17; // rsi
  unsigned int v18; // ebx
  __int64 v19; // rbx
  char v20; // di
  int v21; // ecx
  int v22; // eax
  unsigned int v23; // ebp
  bool v24; // zf
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 *v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v31; // rdx
  unsigned __int64 i; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v36; // [rsp+30h] [rbp-58h]
  unsigned __int8 *v37; // [rsp+38h] [rbp-50h] BYREF
  int v38; // [rsp+40h] [rbp-48h]
  __int16 v39; // [rsp+44h] [rbp-44h]
  __int64 v40; // [rsp+48h] [rbp-40h]
  __int64 v42; // [rsp+98h] [rbp+10h] BYREF
  int v43; // [rsp+A8h] [rbp+20h]

  v43 = a4;
  v5 = 0LL;
  v40 = a1;
  v6 = (unsigned __int16)a2 | (a2 >> 8) & 0xFF0000;
  v39 = 0;
  v42 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v42);
  if ( (!(unsigned __int8)KeIsAttachedProcess()
     || (CurrentProcess = PsGetCurrentProcess(v11, v10),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && (v12 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
  {
    v13 = v12 + 8;
    if ( v12 != -8 )
    {
      v36 = *(_QWORD *)(v12 + 72);
      goto LABEL_6;
    }
  }
  else
  {
    v13 = 0LL;
  }
  v36 = 0LL;
LABEL_6:
  v14 = *(_QWORD *)(a1 + 8);
  v15 = 1;
  v38 = 1;
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, v6);
  v37 = (unsigned __int8 *)v16;
  v17 = (unsigned __int8 *)v16;
  if ( v16 )
  {
    _m_prefetchw((const void *)(v16 + 8));
    if ( (v43 & 1) != 0
      || (v18 = *(_DWORD *)(v16 + 8) & 0xFFFFFFFE, v18 == (v42 & 0xFFFFFFFC))
      || !v18
      || v36 && v18 == (unsigned int)UMPDGetThreadClientPID(v13) )
    {
      v19 = a1;
      if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 96LL))(
                         *(_QWORD *)(a1 + 8),
                         *(unsigned int *)v17)
                     + 14) & 0x20) == 0 )
      {
LABEL_10:
        v20 = v43;
        goto LABEL_11;
      }
      if ( v13 )
      {
        v31 = *(_QWORD *)(v13 + 328);
        if ( v31 )
        {
          if ( *(_BYTE *)(v31 + 80) )
          {
            for ( i = 0LL; i < *(_QWORD *)(v31 + 24); ++i )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v31 + 40) + 4 * i) == v6 )
              {
                goto LABEL_10;
              }
            }
          }
        }
      }
      LOBYTE(v39) = 1;
      v20 = v43;
      if ( (v43 & 8) != 0 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 56LL, 6LL, 0LL, 0LL, 0);
      }
    }
    else
    {
      v20 = v43;
      if ( (v43 & 8) != 0 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 56LL, 1LL, 0LL, 0LL, 0);
      }
      v19 = a1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v37);
    v15 = v38;
    v17 = v37;
  }
  else
  {
    v20 = v43;
    if ( (v43 & 8) != 0 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 56LL, 0LL, 0LL, 0LL, 0);
    }
    v15 = 0;
    KeLeaveCriticalRegion();
    v19 = a1;
  }
LABEL_11:
  if ( v15 )
  {
    if ( v17[14] == a3 )
    {
      v21 = v17[13];
      v22 = v17[12];
      v23 = HIWORD(a2);
      if ( (v20 & 0x10) != 0 )
      {
        v24 = ((v23 ^ (v22 | (v21 << 8))) & 0xFFFFFF7F) == 0;
      }
      else
      {
        v24 = ((unsigned __int16)v22 | (unsigned __int16)((_WORD)v21 << 8)) == (_WORD)v23;
      }
      v25 = v40;
      if ( v24 )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v40 + 8) + 96LL))(
                *(_QWORD *)(v40 + 8),
                *(unsigned int *)v17);
        v5 = v26;
        ++*(_DWORD *)(v26 + 8);
        switch ( a3 )
        {
          case 5:
            TrackObjectReferenceIncrement(
              v19,
              3u,
              *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v26 + 680));
            break;
          case 4:
            TrackObjectReferenceIncrement(
              v19,
              2u,
              *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v26 + 112));
            break;
          case 16:
            TrackObjectReferenceIncrement(
              v19,
              0,
              *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v26 + 136));
            break;
        }
      }
    }
    else
    {
      v25 = v40;
    }
    v27 = *(__int64 **)(v25 + 8);
    v28 = *v27;
    v29 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v27 + 96))(v27, *(unsigned int *)v17);
    (*(void (__fastcall **)(__int64 *, __int64))(v28 + 48))(v27, v29);
    KeLeaveCriticalRegion();
  }
  return v5;
}
