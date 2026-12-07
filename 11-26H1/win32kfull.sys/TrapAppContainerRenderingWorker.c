/*
 * XREFs of ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     TrapAppContainerRenderingWrap
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     __security_check_cookie
 */

char __fastcall TrapAppContainerRenderingWorker(__int64 **a1, HSURF *a2, HSURF *a3, unsigned int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  Gre::Base **CurrentThreadWin32Thread; // rax
  Gre::Base *v11; // rcx
  __int64 v12; // rdx
  bool v13; // zf
  __int64 v14; // rax
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  _DWORD *v17; // rdi
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // r13
  unsigned int v21; // esi
  unsigned int v22; // edi
  Gre::Base *v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rdi
  struct Gre::Base::SESSION_GLOBALS *v26; // rax
  __int64 v27; // r8
  Gre::Base *v28; // rcx
  struct Gre::Base::SESSION_GLOBALS *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rax
  struct SURFACE *v32; // rax
  HSURF v33; // rcx
  struct Gre::Base::SESSION_GLOBALS *v34; // rax
  Gre::Base *v35; // rcx
  struct Gre::Base::SESSION_GLOBALS *v36; // rax
  unsigned int v37; // esi
  unsigned int v38; // edi
  __int64 CompatibleBitmap; // rsi
  Gre::Base *v40; // rcx
  __int64 v41; // rdi
  struct Gre::Base::SESSION_GLOBALS *v42; // rax
  __int64 v43; // r8
  Gre::Base *v44; // rcx
  struct Gre::Base::SESSION_GLOBALS *v45; // rax
  __int64 v46; // r8
  __int64 v47; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  char v51; // [rsp+30h] [rbp-D0h]
  __int64 v52; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v54[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct SURFACE *v55; // [rsp+68h] [rbp-98h]
  _OWORD v56[2]; // [rsp+70h] [rbp-90h] BYREF
  SURFACE *v57; // [rsp+90h] [rbp-70h]
  _QWORD v58[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v59[40]; // [rsp+E0h] [rbp-20h] BYREF
  char v60; // [rsp+108h] [rbp+8h]
  _BYTE v61[96]; // [rsp+110h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( !(unsigned int)UserIsCurrentProcessImmersiveAppContainer() )
  {
    return 1;
  }
  CurrentThreadWin32Thread = (Gre::Base **)PsGetCurrentThreadWin32Thread(v9, v8);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
    v12 = 0LL;
    v13 = *CurrentThreadWin32Thread == 0LL;
    v14 = (__int64)*CurrentThreadWin32Thread + 8;
    if ( !v13 )
    {
      v12 = v14;
    }
    if ( v12 && (*(_DWORD *)(v12 + 336) & 4) != 0 )
    {
      return 1;
    }
  }
  v16 = Gre::Base::Globals(v11);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v52, v16);
  v17 = (_DWORD *)(*a1)[62];
  if ( !v17 || v17[160] == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) && (int)v17[28] >= 0 )
  {
    goto LABEL_11;
  }
  v18 = *a1;
  if ( (*a1)[59] && *((_DWORD *)v18 + 122) && !*((_DWORD *)v18 + 123) )
  {
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
    if ( CurrentProcessWin32Process == (_QWORD *)(*a1)[60] )
    {
LABEL_11:
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v52);
      return 1;
    }
  }
  memset(v56, 0, sizeof(v56));
  PushThreadGuardedObject(
    (__int64)v56,
    (__int64)v56,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v57 = 0LL;
  memset(v54, 0, sizeof(v54));
  PushThreadGuardedObject(
    (__int64)v54,
    (__int64)v54,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v19 = *a1;
  v20 = a1[2];
  v55 = 0LL;
  if ( (*((_DWORD *)v19 + 9) & 0x200) == 0 )
  {
    v37 = v17[14];
    v38 = v17[15];
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v58, (struct XDCOBJ *)a1);
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v61);
    CompatibleBitmap = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)v58, v37, v38, 0, 0LL, 0LL);
    if ( CompatibleBitmap )
    {
      v40 = (Gre::Base *)(*a1)[62];
      v41 = *(_QWORD *)v40;
      v42 = Gre::Base::Globals(v40);
      LOBYTE(v43) = 5;
      v57 = (SURFACE *)HmgShareLock((__int64)v42, v41, v43, 1LL);
      v45 = Gre::Base::Globals(v44);
      LOBYTE(v46) = 5;
      v55 = (struct SURFACE *)HmgShareLock((__int64)v45, CompatibleBitmap, v46, 1LL);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v61);
      v47 = v58[0];
      if ( !v60 )
      {
        v47 = 0LL;
      }
      v58[0] = v47;
      PopThreadGuardedObject((__int64)v59);
      DCOBJ::~DCOBJ((DCOBJ *)v58);
      goto LABEL_22;
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v61);
    v50 = v58[0];
    if ( !v60 )
    {
      v50 = 0LL;
    }
    v58[0] = v50;
    PopThreadGuardedObject((__int64)v59);
    DCOBJ::~DCOBJ((DCOBJ *)v58);
LABEL_42:
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v54);
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v56);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v52);
    return 0;
  }
  v51 = 0;
  if ( !(unsigned int)GreGetLockCount()
    && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v20) )
  {
    GreAcquireSemaphore<2,>(v20);
    v51 = 1;
  }
  SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v53);
  DC::vSetRendering((__int64)*a1);
  v21 = v17[14];
  v22 = v17[15];
  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v58, (struct XDCOBJ *)a1);
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v61);
  v24 = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)v58, v21, v22, 0, 0LL, 0LL);
  if ( !v24 )
  {
    DC::vClearRendering((DC *)*a1);
    if ( v51 )
    {
      GreReleaseSemaphoreShared<2,>(v20);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v61);
    v49 = v58[0];
    if ( !v60 )
    {
      v49 = 0LL;
    }
    v58[0] = v49;
    PopThreadGuardedObject((__int64)v59);
    DCOBJ::~DCOBJ((DCOBJ *)v58);
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v53);
    goto LABEL_42;
  }
  v25 = *(_QWORD *)(*a1)[62];
  v26 = Gre::Base::Globals(v23);
  LOBYTE(v27) = 5;
  v57 = (SURFACE *)HmgShareLock((__int64)v26, v25, v27, 1LL);
  v29 = Gre::Base::Globals(v28);
  LOBYTE(v30) = 5;
  v55 = (struct SURFACE *)HmgShareLock((__int64)v29, v24, v30, 1LL);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v61);
  v31 = v58[0];
  if ( !v60 )
  {
    v31 = 0LL;
  }
  v58[0] = v31;
  PopThreadGuardedObject((__int64)v59);
  DCOBJ::~DCOBJ((DCOBJ *)v58);
  GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v53);
  if ( v51 )
  {
    GreReleaseSemaphoreShared<2,>(v20);
  }
LABEL_22:
  v32 = v55;
  *a2 = *(HSURF *)v57;
  v33 = *(HSURF *)v32;
  *a3 = *(HSURF *)v32;
  v34 = Gre::Base::Globals((Gre::Base *)v33);
  INC_SHARE_REF_CNT((__int64)v34, (__int64)v57);
  if ( (*((_DWORD *)*a1 + 9) & 0x4000) != 0 && (unsigned int)SURFACE::bRedirectionBitmap(v57) )
  {
    ++*((_DWORD *)v55 + 81);
  }
  (*a1)[63] = (__int64)*a2;
  DC::pSurface((DC *)*a1, v55);
  v36 = Gre::Base::Globals(v35);
  INC_SHARE_REF_CNT((__int64)v36, (__int64)v55);
  if ( a4 )
  {
    *a4 = *((_DWORD *)*a1 + 9) & 0xE0;
    *((_DWORD *)*a1 + 9) &= 0xFFFFFF1F;
  }
  GreAcquireSemaphoreShared<1,>(v20);
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v54);
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v56);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v52);
  return 1;
}
