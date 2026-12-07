/*
 * XREFs of ??1PALMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     bInitPALOBJ
 *     EngCreatePalette
 *     GreCreatePalette
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?DecShareRefCountAndInvalidatePalette@XEPALOBJ@@QEAAKXZ
 *     ?TrackHmgrReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@EPEAVOBJECT@@@Z
 *     ?TrackObjectReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     HmgPentryFromPobj
 *     XEPALOBJ_FreePaletteMemory
 */

void __fastcall PALMEMOBJ::~PALMEMOBJ(PALMEMOBJ *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 SessionState; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned int v7; // edx
  unsigned int *v8; // r14
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v9; // r8
  unsigned int v10; // edx
  __int64 *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r14
  unsigned int *v15; // r15
  __int64 v16; // rax
  struct OBJECT *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  char *v20; // rcx
  __int64 v21; // rax
  unsigned int *v22; // [rsp+20h] [rbp-20h] BYREF
  int v23; // [rsp+28h] [rbp-18h]
  __int16 v24; // [rsp+2Ch] [rbp-14h]
  __int64 v25; // [rsp+30h] [rbp-10h]
  _ERESOURCE *v26; // [rsp+70h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState() + 88);
  if ( !*(_QWORD *)this )
  {
    return;
  }
  if ( *((_DWORD *)this + 2) )
  {
    SessionState = W32GetSessionState();
    v5 = *(_QWORD *)this;
    v22 = 0LL;
    v23 = 0;
    v6 = *(_QWORD *)(SessionState + 88);
    v7 = (unsigned __int16)*(_DWORD *)v5 | (*(_DWORD *)v5 >> 8) & 0xFF0000;
    v24 = 0;
    v25 = v6;
    HANDLELOCK::vLockHandle((__int64 *)&v22, v7, 1);
    if ( !v23 )
    {
      HmgPentryFromPobj(v6, v5);
      goto LABEL_9;
    }
    v8 = v22;
    switch ( *((_BYTE *)v22 + 14) )
    {
      case 4:
        v9 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 112);
        v10 = 2;
        break;
      case 5:
        v9 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 680);
        v10 = 3;
        break;
      case 0x10:
        v9 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 136);
        v10 = 0;
        break;
      default:
        goto LABEL_8;
    }
    TrackObjectReferenceDecrement(v6, v10, v9);
LABEL_8:
    --*(_DWORD *)(v5 + 8);
    v11 = *(__int64 **)(v25 + 8);
    v12 = *v11;
    v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v11 + 96))(v11, *v8);
    (*(void (__fastcall **)(__int64 *, __int64))(v12 + 48))(v11, v13);
    KeLeaveCriticalRegion();
LABEL_9:
    *(_QWORD *)this = 0LL;
    return;
  }
  v14 = **(_QWORD **)this;
  v26 = (_ERESOURCE *)(*(_QWORD *)v3 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v2, v26);
  HANDLELOCK::HANDLELOCK((__int64 *)&v22, (unsigned int *)v3, v14, 4);
  if ( !v23 )
  {
    goto LABEL_16;
  }
  v15 = v22;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v25 + 8) + 96LL))(*(_QWORD *)(v25 + 8), *v22);
  v17 = (struct OBJECT *)v16;
  if ( *((_BYTE *)v15 + 14) != 8 || *((_WORD *)v15 + 6) != WORD1(v14) )
  {
    HIBYTE(v24) = 1;
LABEL_15:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v22);
LABEL_16:
    v17 = 0LL;
    goto LABEL_17;
  }
  if ( *(_WORD *)(v16 + 12) || *(_DWORD *)(v16 + 8) != 1 )
  {
    goto LABEL_15;
  }
  v21 = HmgPentryFromPobj(v3, v16);
  TrackHmgrReferenceDecrement((struct Gre::Base::SESSION_GLOBALS *)v3, *(_BYTE *)(v21 + 14), v17);
  HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v22);
LABEL_17:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v22);
  SEMOBJ<20>::vUnlock(&v26, v18, v19);
  if ( v17 )
  {
    if ( *(_QWORD *)this != *(_QWORD *)(*(_QWORD *)this + 120LL) )
    {
      v26 = *(_ERESOURCE **)(*(_QWORD *)this + 120LL);
      XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v26);
    }
    v20 = *(char **)(*(_QWORD *)this + 104LL);
    if ( v20 )
    {
      if ( v20 != *(char **)(v3 + 3864) )
      {
        GreDeleteFastMutex(v20);
      }
      *(_QWORD *)(*(_QWORD *)this + 104LL) = 0LL;
    }
    XEPALOBJ_FreePaletteMemory((__int64)this);
  }
  else
  {
    XEPALOBJ::DecShareRefCountAndInvalidatePalette((int **)this);
  }
}
