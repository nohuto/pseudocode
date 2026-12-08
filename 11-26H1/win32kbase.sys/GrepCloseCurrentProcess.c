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
  int (*v13)(void); // rax
  void (*v14)(void); // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int (*v17)(void); // rax
  void (__fastcall *v18)(_QWORD); // rax
  unsigned int i; // ecx
  unsigned int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int (*v26)(void); // rax
  void (__fastcall *v27)(_QWORD); // rax
  __int64 v28; // rcx
  PVOID v29; // rcx
  unsigned int j; // ecx
  HDRVOBJ v31; // rbx
  char v32; // cl
  int (*v33)(void); // rax
  unsigned int v34; // esi
  HDRVOBJ hdo; // [rsp+60h] [rbp+40h] BYREF
  struct OBJECT *v37; // [rsp+68h] [rbp+48h] BYREF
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
    v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2288LL);
    if ( v13 )
    {
      if ( v13() >= 0 )
      {
        v14 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2296LL);
        if ( v14 )
        {
          v14();
        }
      }
    }
  }
  vCleanupDCs((unsigned int)v0);
  LOBYTE(v15) = 10;
  MultiUserGreCleanupHmgRemoveAllLocks(v15);
  v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
  v17 = *(int (**)(void))(v16 + 2320);
  if ( v17 )
  {
    if ( v17() >= 0 )
    {
      v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v18 = *(void (__fastcall **)(_QWORD))(v16 + 2328);
      if ( v18 )
      {
        v18((unsigned int)v0);
      }
    }
  }
  LOBYTE(v16) = 16;
  MultiUserGreCleanupHmgRemoveAllLocks(v16);
  if ( HmgIsProcessCleanupRequiredByW32Pid(v0) )
  {
    hdo = 0LL;
    for ( i = 0; ; i = v20 )
    {
      v20 = HmgNextOwned(i, v0, (struct HOBJ__ **)&hdo, &v37);
      if ( !v20 )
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
  if ( (int)IsvCleanupUMWindowlessSpriteSupported(v21) >= 0 )
  {
    vCleanupUMWindowlessSprite((unsigned int)v0);
  }
  if ( *(_DWORD *)(v3 + 3112) )
  {
    vReleaseCurrentpMapProcForSurfaces(v22);
    *(_QWORD *)(v3 + 4376) = 0LL;
    *(_QWORD *)(v3 + 3872) = 0LL;
    *(_QWORD *)(v3 + 3904) = 0LL;
    *(_QWORD *)(v3 + 3896) = 0LL;
  }
  LOBYTE(v22) = 5;
  MultiUserGreCleanupHmgRemoveAllLocks(v22);
  vCleanupSurfaces(v0);
  vGarbageCollectObjects(v23);
  if ( *(_DWORD *)(v3 + 3112) )
  {
    *(_QWORD *)(v3 + 2328) = 0LL;
  }
  LOBYTE(v24) = 9;
  MultiUserGreCleanupHmgRemoveAllLocks(v24);
  vCleanupLCSPs(v0);
  if ( *(_DWORD *)(v3 + 3112) )
  {
    LOBYTE(v25) = 21;
    MultiUserGreCleanupHmgRemoveAllLocks(v25);
    v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
    v26 = *(int (**)(void))(v25 + 2352);
    if ( v26 )
    {
      if ( v26() >= 0 )
      {
        v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
        v27 = *(void (__fastcall **)(_QWORD))(v25 + 2360);
        if ( v27 )
        {
          v27((unsigned int)v0);
        }
      }
    }
    if ( *(_DWORD *)(v3 + 3112) )
    {
      *(_QWORD *)(v3 + 4256) = 0LL;
      *(_QWORD *)(v3 + 4264) = 0LL;
    }
  }
  LOBYTE(v25) = 4;
  MultiUserGreCleanupHmgRemoveAllLocks(v25);
  MultiUserGreCleanupHmgRemoveAllLocks(0LL);
  vCleanupRegionsAndPaths(v0);
  if ( *(_DWORD *)(v3 + 3112) )
  {
    goto LABEL_42;
  }
  if ( (int)IsvCleanupPrivateFontsSupported(v28) >= 0 )
  {
    vCleanupPrivateFonts(v28);
  }
  if ( *(_DWORD *)(v3 + 3112) )
  {
LABEL_42:
    hdo = 0LL;
    v37 = 0LL;
    Buffer = 0LL;
    if ( (int)IsGetgpniFontsDirectoryAndScratchSupported(v28) >= 0 )
    {
      GetgpniFontsDirectoryAndScratch((__int64)&hdo, (__int64)&v37, (__int64)&Buffer);
      if ( *(_QWORD *)hdo )
      {
        GreDeleteFastMutex(*(char **)hdo);
      }
      if ( *(_QWORD *)v37 )
      {
        GreDeleteFastMutex(*(char **)v37);
      }
      v29 = Buffer;
      if ( Buffer )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
    }
    UmfdSessionUninitialize((__int64)v29);
  }
  vRemoveRefPalettes(v0);
  hdo = 0LL;
  if ( HmgIsProcessCleanupRequiredByW32Pid(v0) )
  {
    for ( j = 0; ; j = v34 )
    {
      v34 = HmgNextOwned(j, v0, (struct HOBJ__ **)&hdo, &v37);
      if ( !v34 )
      {
        break;
      }
      v31 = hdo;
      v32 = BYTE2(hdo) & 0x1F;
      if ( (BYTE2(hdo) & 0x1F) == 6 )
      {
        v33 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2416LL);
        if ( v33 && v33() >= 0 )
        {
          GreDeleteClientObj((__int64)v31);
        }
      }
      else if ( v32 == 8 )
      {
        v1 = bDeletePalette((__int64)hdo);
      }
      else if ( v32 == 28 )
      {
        EngLockDriverObj(hdo);
        EngDeleteDriverObj(v31, 1, 1);
      }
      else
      {
        v1 = 0;
      }
    }
  }
  return v1;
}
