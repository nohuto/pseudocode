/*
 * XREFs of ??1DEVLOCKBLTOBJ@@QEAA@XZ
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     GreAlphaBlend
 *     GreGradientFill
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DLODCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vFlushSpriteUpdates@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 */

void __fastcall DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ(DEVLOCKBLTOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // rsi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rbx
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v10; // rbx
  Gre::Base *v11; // rcx
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  __int64 v13; // r8
  __int64 *v14; // rax
  __int64 v15; // rbx
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rbx
  Gre::Base *v20; // rcx
  struct Gre::Base::SESSION_GLOBALS *v21; // rax
  Gre::Base *v22; // rcx
  struct Gre::Base::SESSION_GLOBALS *v23; // rax
  __int64 v24; // rdx
  Gre::Base *v25; // rcx
  struct Gre::Base::SESSION_GLOBALS *v26; // rbx
  char v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rdx
  struct Gre::Base::SESSION_GLOBALS *v34; // rax
  struct Gre::Base::SESSION_GLOBALS *v35; // rax
  signed __int32 v36[8]; // [rsp+0h] [rbp-99h] BYREF
  __int64 v37; // [rsp+20h] [rbp-79h]
  _OWORD v38[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v39; // [rsp+50h] [rbp-49h]
  _OWORD v40[2]; // [rsp+58h] [rbp-41h] BYREF
  struct SURFACE *v41; // [rsp+78h] [rbp-21h]
  DC *v42[8]; // [rsp+80h] [rbp-19h] BYREF
  char v43[16]; // [rsp+C0h] [rbp+27h] BYREF
  __int64 v44; // [rsp+100h] [rbp+67h] BYREF

  if ( _bittest((const signed __int32 *)this + 18, 0xCu) )
  {
    DEVLOCKBLTOBJ::vUnMap(this);
    DEVLOCKBLTOBJ::vFlushSpriteUpdates(this);
  }
  v5 = (__int64 *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    v33 = (_QWORD *)*((_QWORD *)this + 8);
    if ( *v33 )
    {
      LOBYTE(a4) = 5;
      GrepSelectBitmap((__int64)v43, (__int64)v33, *((_QWORD *)this + 7), a4);
    }
    if ( *v5 )
    {
      v34 = Gre::Base::Globals(this);
      DEC_SHARE_REF_CNT((__int64)v34, *v5);
    }
    v35 = Gre::Base::Globals(this);
    bDeleteSurface((__int64)v35, *(_QWORD *)(*v5 + 32));
    *v5 = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  v6 = *((_DWORD *)this + 18);
  if ( (v6 & 0x1000) != 0 )
  {
    if ( (v6 & 0x8000) != 0 )
    {
      DEVLOCKBLTOBJ::bDisposeTrgDco(this);
      _InterlockedOr(v36, 0);
      DEVLOCKBLTOBJ::bDisposeSrcDco(this);
      *((_DWORD *)this + 18) &= ~0x8000u;
    }
    else
    {
      DEVLOCKBLTOBJ::bDisposeSrcDco(this);
      _InterlockedOr(v36, 0);
      DEVLOCKBLTOBJ::bDisposeTrgDco(this);
    }
    ((void (*)(void))GreDecLockCount)();
    *((_DWORD *)this + 18) &= ~0x1000u;
    CurrentThread = GreGetCurrentThread();
    if ( CurrentThread )
    {
      *((_QWORD *)CurrentThread + 38) = 0LL;
      *((_QWORD *)CurrentThread + 37) = 0LL;
    }
  }
  else if ( (v6 & 0x80000) != 0 )
  {
    GreDecLockCount(this, a2, a3, a4);
    *((_DWORD *)this + 18) &= ~0x80000u;
  }
  if ( *(_QWORD *)this )
  {
    if ( (*((_DWORD *)this + 18) & 0x100000) != 0 )
    {
      GreReleaseSemaphoreExclusive<2>(this);
      *((_DWORD *)this + 18) &= ~0x100000u;
    }
    else
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*((_QWORD *)this + 3));
    }
  }
  if ( *((_QWORD *)this + 1) )
  {
    if ( (*((_DWORD *)this + 18) & 0x200000) != 0 )
    {
      GreReleaseSemaphoreExclusive<2>(this);
      *((_DWORD *)this + 18) &= ~0x200000u;
    }
    else
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*((_QWORD *)this + 4));
    }
  }
  v7 = *((_DWORD *)this + 18);
  if ( (v7 & 8) != 0 )
  {
    *((_DWORD *)this + 18) = v7 & 0xFFFFFFF7;
  }
  v8 = *((_QWORD *)this + 2);
  if ( v8 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", *((_QWORD *)this + 2));
    GrepReleaseLockValidate<1>();
    GreReleaseSemaphoreSharedInternal(v8);
  }
  UntrapAppContainerRenderingWorker(
    (HDC *)this + 39,
    (HSURF *)this + 38,
    (HSURF *)this + 37,
    (const unsigned int *)this + 19);
  if ( *((_QWORD *)this + 41) )
  {
    DCOBJ::DCOBJ((DCOBJ *)v42, *((_QWORD *)this + 42));
    memset(v38, 0, sizeof(v38));
    PushThreadGuardedObject(
      (__int64)v38,
      (__int64)v38,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v39 = 0LL;
    memset(v40, 0, sizeof(v40));
    PushThreadGuardedObject(
      (__int64)v40,
      (__int64)v40,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v10 = *((_QWORD *)this + 40);
    v41 = 0LL;
    v12 = Gre::Base::Globals(v11);
    LOBYTE(v13) = 5;
    v14 = (__int64 *)HmgShareLock((__int64)v12, v10, v13, 1LL);
    v15 = *((_QWORD *)this + 41);
    v39 = v14;
    v17 = Gre::Base::Globals(v16);
    LOBYTE(v18) = 5;
    v41 = (struct SURFACE *)HmgShareLock((__int64)v17, v15, v18, 1LL);
    v19 = *v39;
    DC::pSurface(v42[0], v41);
    v21 = Gre::Base::Globals(v20);
    DEC_SHARE_REF_CNT((__int64)v21, (__int64)v39);
    v39 = 0LL;
    v23 = Gre::Base::Globals(v22);
    DEC_SHARE_REF_CNT((__int64)v23, (__int64)v41);
    v41 = 0LL;
    LOBYTE(v24) = 5;
    GreDereferenceObject(v19, v24, 1LL);
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 40) = 0LL;
    v26 = Gre::Base::Globals(v25);
    if ( (*((_DWORD *)v42[0] + 9) & 0x200) != 0 )
    {
      v27 = 0;
      if ( !(unsigned int)GreGetLockCount()
        && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v26) )
      {
        GreAcquireSemaphoreShared<2,>(v26);
        v27 = 1;
      }
      SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v44);
      v28 = *((_QWORD *)this + 41);
      LOBYTE(v37) = 5;
      v29 = HmgShareUnlockRemoveObject(v28, 0LL, 0LL, 0LL, v37);
      if ( v29 )
      {
        SURFACE::bDeleteSurface(v29, (__int64)v26, 0LL, 1LL);
      }
      *((_QWORD *)v42[0] + 63) = 0LL;
      DC::vClearRendering(v42[0]);
      v30 = v44;
      *((_QWORD *)this + 41) = 0LL;
      GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v30);
      if ( v27 )
      {
        GreReleaseSemaphoreShared<2,>((__int64 *)v26);
      }
    }
    else
    {
      v31 = *((_QWORD *)this + 41);
      LOBYTE(v37) = 5;
      v32 = HmgShareUnlockRemoveObject(v31, 0LL, 0LL, 0LL, v37);
      if ( v32 )
      {
        SURFACE::bDeleteSurface(v32, (__int64)v26, 0LL, 1LL);
      }
      *((_QWORD *)v42[0] + 63) = 0LL;
      *((_QWORD *)this + 41) = 0LL;
    }
    GreReleaseSemaphoreShared<1,>((__int64 *)v26);
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v40);
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v38);
    DCOBJ::~DCOBJ((DCOBJ *)v42);
  }
  DLODCOBJ::~DLODCOBJ((DEVLOCKBLTOBJ *)((char *)this + 184));
  DLODCOBJ::~DLODCOBJ((DEVLOCKBLTOBJ *)((char *)this + 80));
  SURFMEM::~SURFMEM((__int64)this + 40);
}
