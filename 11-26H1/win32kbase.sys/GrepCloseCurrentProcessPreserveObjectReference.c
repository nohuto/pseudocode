/*
 * XREFs of ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 * Callers:
 *     GdiProcessCallout
 *     MultiUserNtGreCleanup
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?HmgNextOwned@@YAIIKPEAPEAUHOBJ__@@PEAPEAVOBJECT@@@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackObjectReferenceIncrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vGarbageCollectObjects@@YAXXZ
 *     ?vReleaseCurrentpMapProcForSurfaces@@YAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GetgpniFontsDirectoryAndScratch
 *     GreDeleteFastMutex
 *     HmgDecrementShareReferenceCount
 *     HmgIsProcessCleanupRequiredByW32Pid
 *     HmgPentryFromPobj
 *     HmgSetOwner
 *     IsGetgpniFontsDirectoryAndScratchSupported
 *     IsvCleanupPrivateFontsSupported
 *     IsvCleanupUMWindowlessSpriteSupported
 *     UmfdSessionUninitialize
 *     vCleanupPrivateFonts
 *     vCleanupUMWindowlessSprite
 */

__int64 GrepCloseCurrentProcessPreserveObjectReference(void)
{
  unsigned __int64 v0; // rdi
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r15
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  HDEV v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r12d
  int v13; // r13d
  __int64 v14; // rcx
  unsigned int CurrentProcessId; // eax
  __int64 v16; // rcx
  unsigned int v17; // r14d
  __int64 v18; // rdx
  unsigned int j; // ebx
  __int64 v20; // r8
  struct OBJECT *v21; // rax
  unsigned __int64 v22; // rsi
  __int64 v24; // r12
  __int64 v25; // r9
  _QWORD *v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v32; // r8
  __int64 v33; // r8
  int v34; // ebx
  int v35; // esi
  unsigned int i; // r14d
  _QWORD *v37; // rsi
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v39; // rcx
  PVOID v40; // rcx
  int (*v41)(void); // rax
  void (*v42)(void); // rax
  int *v43; // rdx
  int *v44; // rdx
  int *v45; // rdx
  __int64 v46; // r8
  struct OBJECT *v47; // rax
  int *v48; // rdx
  __int64 v49; // [rsp+30h] [rbp-20h] BYREF
  int v50; // [rsp+38h] [rbp-18h]
  struct OBJECT *v51; // [rsp+90h] [rbp+40h] BYREF
  HSURF v52; // [rsp+98h] [rbp+48h] BYREF
  PVOID Buffer; // [rsp+A0h] [rbp+50h] BYREF

  v0 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v3 = *(_QWORD *)(W32GetSessionState(v1) + 88);
  if ( *(_DWORD *)(v3 + 3112) )
  {
    v2 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 24);
    v41 = *(int (**)(void))(v2 + 2800);
    if ( v41 )
    {
      if ( v41() >= 0 )
      {
        v2 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 24);
        v42 = *(void (**)(void))(v2 + 2808);
        if ( v42 )
        {
          v42();
        }
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3112) )
  {
    v43 = *(int **)(v3 + 3888);
    if ( v43 )
    {
      HmgDecrementShareReferenceCount(v3, v43);
      *(_QWORD *)(v3 + 3888) = 0LL;
    }
    v44 = *(int **)(v3 + 3904);
    if ( v44 )
    {
      HmgDecrementShareReferenceCount(v3, v44);
      *(_QWORD *)(v3 + 3904) = 0LL;
      *(_QWORD *)(v3 + 3896) = 0LL;
    }
    v45 = *(int **)(v3 + 3880);
    if ( v45 )
    {
      HmgDecrementShareReferenceCount(v3, v45);
      *(_QWORD *)(v3 + 3880) = 0LL;
    }
    v46 = *(_QWORD *)(v3 + 144);
    if ( v46 )
    {
      HANDLELOCK::HANDLELOCK(&v49, (unsigned int *)v3, v46, 1);
      if ( v50 )
      {
        v47 = HANDLELOCK::pObj((HANDLELOCK *)&v49);
        --*((_DWORD *)v47 + 2);
        *(_QWORD *)(v3 + 144) = 0LL;
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v49);
    }
    v48 = *(int **)(v3 + 2320);
    if ( v48 )
    {
      HmgDecrementShareReferenceCount(v3, v48);
      *(_QWORD *)(v3 + 2320) = 0LL;
    }
  }
  v4 = *(_QWORD *)(W32GetSessionState(v2) + 88);
  GreAcquireSemaphore<19,>((_ERESOURCE **)v4, v5, v6);
  v8 = *(HDEV *)(v4 + 3952);
  if ( v8 )
  {
    v32 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v8 + 442);
    ++*((_DWORD *)v8 + 2);
    TrackObjectReferenceIncrement(v4, 1u, v32);
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v4,
      v33);
    do
    {
      if ( ((_DWORD)v8[10] & 0x8000) != 0 )
      {
        v37 = *(_QWORD **)(*((_QWORD *)v8 + 222) + 56LL);
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v9);
        if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process = 0LL;
        }
        if ( v37 == CurrentProcessWin32Process )
        {
          *(_QWORD *)(*((_QWORD *)v8 + 222) + 56LL) = 0LL;
        }
      }
      v8 = (HDEV)hdevEnumerate<0>(v8);
    }
    while ( v8 );
  }
  else
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v4,
      v7);
  }
  if ( *(_DWORD *)(v3 + 3112) )
  {
    vReleaseCurrentpMapProcForSurfaces(v9);
    *(_QWORD *)(v3 + 4376) = 0LL;
    *(_QWORD *)(v3 + 3872) = 0LL;
    *(_QWORD *)(v3 + 2328) = 0LL;
    *(_QWORD *)(v3 + 4256) = 0LL;
    *(_QWORD *)(v3 + 4264) = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    Buffer = 0LL;
    if ( (int)IsGetgpniFontsDirectoryAndScratchSupported(v39) >= 0 )
    {
      GetgpniFontsDirectoryAndScratch((__int64)&v51, (__int64)&v52, (__int64)&Buffer);
      if ( *(_QWORD *)v51 )
      {
        GreDeleteFastMutex(*(char **)v51);
      }
      if ( *(_QWORD *)v52 )
      {
        GreDeleteFastMutex(*(char **)v52);
      }
      v40 = Buffer;
      if ( Buffer )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
    }
    UmfdSessionUninitialize((__int64)v40);
  }
  else if ( (int)IsvCleanupPrivateFontsSupported(v9) >= 0 )
  {
    vCleanupPrivateFonts(v10);
  }
  DxLddmCleanupAtProcessDestroy((unsigned int)v0);
  if ( (int)IsvCleanupUMWindowlessSpriteSupported(v11) >= 0 )
  {
    vCleanupUMWindowlessSprite((unsigned int)v0);
  }
  v12 = 0;
  v13 = 0;
  if ( HmgIsProcessCleanupRequiredByW32Pid(v0) )
  {
    while ( 1 )
    {
      v51 = 0LL;
      v52 = 0LL;
      v34 = 0;
      v35 = 0;
      for ( i = HmgNextOwned(0, v0, (struct HOBJ__ **)&v52, &v51); i; i = HmgNextOwned(
                                                                            i,
                                                                            v0,
                                                                            (struct HOBJ__ **)&v52,
                                                                            &v51) )
      {
        ++v34;
        v35 += *((_DWORD *)v51 + 2) + *((__int16 *)v51 + 6);
        GrepDeleteOneGdiObject((_ERESOURCE **)v3, (struct HOBJ__ *)v52, v51);
      }
      if ( v34 == v12 && v35 == v13 )
      {
        break;
      }
      v12 = v34;
      v13 = v35;
    }
  }
  vGarbageCollectObjects(v14);
  if ( !*(_DWORD *)(v3 + 3112) )
  {
    SEMOBJ<20>::SEMOBJ<20>((_ERESOURCE **)&Buffer);
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    v16 = *(_QWORD *)(v3 + 8);
    v51 = 0LL;
    v17 = CurrentProcessId & 0xFFFFFFFC;
    for ( j = (*(__int64 (__fastcall **)(__int64, _QWORD, struct OBJECT **))(*(_QWORD *)v16 + 32LL))(v16, 0LL, &v51);
          j;
          j = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct OBJECT **))(**(_QWORD **)(v3 + 8) + 32LL))(
                *(_QWORD *)(v3 + 8),
                j,
                &v51) )
    {
      v21 = v51;
      v22 = 0LL;
      if ( *((char *)v51 + 15) < 0 && *((_BYTE *)v51 + 14) == 5 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 8) + 96LL))(*(_QWORD *)(v3 + 8), j);
        v21 = v51;
        v25 = *(_QWORD *)v24;
        v22 = (unsigned __int16)j | (unsigned __int64)(*((unsigned __int16 *)v51 + 6) << 16);
        if ( (_DWORD)v22 != (unsigned int)*(_QWORD *)v24 )
        {
          goto LABEL_43;
        }
        if ( !v22 )
        {
          continue;
        }
        if ( *(_DWORD *)(v24 + 640) == v17 )
        {
          v26 = *(_QWORD **)(W32GetSessionState(*((unsigned __int8 *)v51 + 12)) + 88);
          v52 = (HSURF)(*v26 + 1512LL);
          GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v27, (_ERESOURCE *)v52);
          v28 = HmgPentryFromPobj((__int64)v26, v24);
          *(_BYTE *)(v28 + 15) &= ~0x80u;
          *(_DWORD *)(v24 + 640) = 0;
          SEMOBJ<20>::vUnlock((_ERESOURCE **)&v52, v29, v30);
          v21 = v51;
        }
      }
      if ( !*((_BYTE *)v21 + 14) || (*((_DWORD *)v21 + 2) & 0xFFFFFFFE) != v17 )
      {
        continue;
      }
      v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 8) + 96LL))(*(_QWORD *)(v3 + 8), j);
      if ( v22 )
      {
        goto LABEL_27;
      }
      v25 = *(_QWORD *)v31;
      v22 = (unsigned __int16)j | (unsigned __int64)(*((unsigned __int16 *)v51 + 6) << 16);
      if ( (_DWORD)v22 != (unsigned int)*(_QWORD *)v31 )
      {
LABEL_43:
        GrepCaptureLiveMemoryDump(0x190u, 47LL, (__int64)v51, v25, v22, 0);
        continue;
      }
      if ( v22 )
      {
LABEL_27:
        *(_WORD *)(v31 + 14) |= 0x40u;
        if ( (unsigned int)HmgSetOwner(v22, -2147483630, *((_BYTE *)v51 + 14)) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v3 + 1844));
        }
      }
    }
    SEMOBJ<20>::vUnlock((_ERESOURCE **)&Buffer, v18, v20);
  }
  return 1LL;
}
