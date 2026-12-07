/*
 * XREFs of ?GrepCloseCurrentProcess@@YAHXZ
 * Callers:
 *     GdiProcessCallout
 *     MultiUserNtGreCleanup
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?HmgNextOwned@@YAIIKPEAPEAUHOBJ__@@PEAPEAVOBJECT@@@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?TrackObjectReferenceIncrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vCleanupLCSPs@@YAXK@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vGarbageCollectObjects@@YAXXZ
 *     ?vReleaseCurrentpMapProcForSurfaces@@YAXXZ
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     _guard_dispatch_icall
 *     bDeleteBrush
 *     bDeletePalette
 *     EngDeleteDriverObj
 *     EngLockDriverObj
 *     GetgpniFontsDirectoryAndScratch
 *     GreDeleteClientObj
 *     GreDeleteFastMutex
 *     HmgIsProcessCleanupRequiredByW32Pid
 *     IsGetgpniFontsDirectoryAndScratchSupported
 *     IsvCleanupPrivateFontsSupported
 *     IsvCleanupUMWindowlessSpriteSupported
 *     UmfdSessionUninitialize
 *     vCleanupPrivateFonts
 *     vCleanupUMWindowlessSprite
 */

__int64 GrepCloseCurrentProcess(void)
{
  unsigned __int64 v0; // rdi
  unsigned int v1; // r15d
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  HDEV v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rcx
  int (*v14)(void); // rax
  __int64 v15; // rcx
  void (*v16)(void); // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int (*v20)(void); // rax
  void (__fastcall *v21)(_QWORD); // rax
  unsigned int i; // ecx
  unsigned int v23; // esi
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int (*v30)(void); // rax
  void (__fastcall *v31)(_QWORD); // rax
  __int64 v32; // rcx
  PVOID v33; // rcx
  unsigned int j; // ecx
  HDRVOBJ v35; // rbx
  __int64 v36; // rcx
  int (*v37)(void); // rax
  unsigned int v38; // esi
  HDRVOBJ hdo; // [rsp+60h] [rbp+40h] BYREF
  struct OBJECT *v41; // [rsp+68h] [rbp+48h] BYREF
  PVOID Buffer; // [rsp+70h] [rbp+50h] BYREF

  v0 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v1 = 1;
  v3 = *(_QWORD *)(W32GetSessionState(v2) + 88);
  v5 = *(_QWORD *)(W32GetSessionState(v4) + 88);
  GreAcquireSemaphore<19,>((_ERESOURCE **)v5, v6, v7);
  v8 = *(_QWORD *)(v5 + 3952);
  v9 = 0LL;
  if ( v8 )
  {
    ++*(_DWORD *)(v8 + 8);
    v9 = (HDEV)v8;
    TrackObjectReferenceIncrement(
      v5,
      1u,
      *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v8 + 3536));
  }
  GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)v5,
    v8);
  for ( ; v9; v9 = (HDEV)hdevEnumerate<0>(v9) )
  {
    if ( ((_DWORD)v9[10] & 0x8000) != 0 )
    {
      v11 = *(_QWORD *)(*((_QWORD *)v9 + 222) + 56LL);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( v11 == CurrentProcessWin32Process )
      {
        *(_QWORD *)(*((_QWORD *)v9 + 222) + 56LL) = 0LL;
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3112) )
  {
    LOBYTE(v10) = 18;
    MultiUserGreCleanupHmgRemoveAllLocks(v10);
    v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 24) + 2288LL);
    if ( v14 )
    {
      if ( v14() >= 0 )
      {
        v16 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15) + 24) + 2296LL);
        if ( v16 )
        {
          v16();
        }
      }
    }
  }
  vCleanupDCs((unsigned int)v0);
  LOBYTE(v17) = 10;
  MultiUserGreCleanupHmgRemoveAllLocks(v17);
  v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 24);
  v20 = *(int (**)(void))(v19 + 2320);
  if ( v20 )
  {
    if ( v20() >= 0 )
    {
      v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 24);
      v21 = *(void (__fastcall **)(_QWORD))(v19 + 2328);
      if ( v21 )
      {
        v21((unsigned int)v0);
      }
    }
  }
  LOBYTE(v19) = 16;
  MultiUserGreCleanupHmgRemoveAllLocks(v19);
  if ( HmgIsProcessCleanupRequiredByW32Pid(v0) )
  {
    hdo = 0LL;
    for ( i = 0; ; i = v23 )
    {
      v23 = HmgNextOwned(i, v0, (struct HOBJ__ **)&hdo, &v41);
      if ( !v23 )
      {
        break;
      }
      if ( (BYTE2(hdo) & 0x1F) == 0x10 )
      {
        bDeleteBrush((struct HOBJ__ *)hdo, 1, 0);
      }
    }
  }
  DxLddmCleanupAtProcessDestroy((unsigned int)v0);
  if ( (int)IsvCleanupUMWindowlessSpriteSupported(v24) >= 0 )
  {
    vCleanupUMWindowlessSprite((unsigned int)v0);
  }
  if ( *(_DWORD *)(v3 + 3112) )
  {
    vReleaseCurrentpMapProcForSurfaces(v25);
    *(_QWORD *)(v3 + 4376) = 0LL;
    *(_QWORD *)(v3 + 3872) = 0LL;
    *(_QWORD *)(v3 + 3904) = 0LL;
    *(_QWORD *)(v3 + 3896) = 0LL;
  }
  LOBYTE(v25) = 5;
  MultiUserGreCleanupHmgRemoveAllLocks(v25);
  vCleanupSurfaces(v0);
  vGarbageCollectObjects(v26);
  if ( *(_DWORD *)(v3 + 3112) )
  {
    *(_QWORD *)(v3 + 2328) = 0LL;
  }
  LOBYTE(v27) = 9;
  MultiUserGreCleanupHmgRemoveAllLocks(v27);
  vCleanupLCSPs(v0);
  if ( *(_DWORD *)(v3 + 3112) )
  {
    LOBYTE(v28) = 21;
    MultiUserGreCleanupHmgRemoveAllLocks(v28);
    v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 24);
    v30 = *(int (**)(void))(v28 + 2352);
    if ( v30 )
    {
      if ( v30() >= 0 )
      {
        v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v28) + 24);
        v31 = *(void (__fastcall **)(_QWORD))(v28 + 2360);
        if ( v31 )
        {
          v31((unsigned int)v0);
        }
      }
    }
    if ( *(_DWORD *)(v3 + 3112) )
    {
      *(_QWORD *)(v3 + 4256) = 0LL;
      *(_QWORD *)(v3 + 4264) = 0LL;
    }
  }
  LOBYTE(v28) = 4;
  MultiUserGreCleanupHmgRemoveAllLocks(v28);
  MultiUserGreCleanupHmgRemoveAllLocks(0LL);
  vCleanupRegionsAndPaths(v0);
  if ( *(_DWORD *)(v3 + 3112) )
  {
    goto LABEL_42;
  }
  if ( (int)IsvCleanupPrivateFontsSupported(v32) >= 0 )
  {
    vCleanupPrivateFonts(v32);
  }
  if ( *(_DWORD *)(v3 + 3112) )
  {
LABEL_42:
    hdo = 0LL;
    v41 = 0LL;
    Buffer = 0LL;
    if ( (int)IsGetgpniFontsDirectoryAndScratchSupported(v32) >= 0 )
    {
      GetgpniFontsDirectoryAndScratch((__int64)&hdo, (__int64)&v41, (__int64)&Buffer);
      if ( *(_QWORD *)hdo )
      {
        GreDeleteFastMutex(*(char **)hdo);
      }
      if ( *(_QWORD *)v41 )
      {
        GreDeleteFastMutex(*(char **)v41);
      }
      v33 = Buffer;
      if ( Buffer )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
    }
    UmfdSessionUninitialize((__int64)v33);
  }
  vRemoveRefPalettes(v0);
  hdo = 0LL;
  if ( HmgIsProcessCleanupRequiredByW32Pid(v0) )
  {
    for ( j = 0; ; j = v38 )
    {
      v38 = HmgNextOwned(j, v0, (struct HOBJ__ **)&hdo, &v41);
      if ( !v38 )
      {
        break;
      }
      v35 = hdo;
      v36 = (unsigned int)hdo >> 16;
      LOBYTE(v36) = BYTE2(hdo) & 0x1F;
      if ( (BYTE2(hdo) & 0x1F) == 6 )
      {
        v37 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36) + 24) + 2416LL);
        if ( v37 && v37() >= 0 )
        {
          GreDeleteClientObj((__int64)v35);
        }
      }
      else if ( (_BYTE)v36 == 8 )
      {
        v1 = bDeletePalette((__int64)hdo);
      }
      else if ( (_BYTE)v36 == 28 )
      {
        EngLockDriverObj(hdo);
        EngDeleteDriverObj(v35, 1, 1);
      }
      else
      {
        v1 = 0;
      }
    }
  }
  return v1;
}
