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
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // r13
  unsigned int v22; // esi
  unsigned int v23; // edi
  Gre::Base *v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // rdi
  struct Gre::Base::SESSION_GLOBALS *v27; // rax
  __int64 v28; // r8
  Gre::Base *v29; // rcx
  struct Gre::Base::SESSION_GLOBALS *v30; // rax
  __int64 v31; // r8
  __int64 v32; // rax
  HSURF *v33; // rax
  HSURF v34; // rcx
  struct Gre::Base::SESSION_GLOBALS *v35; // rax
  Gre::Base *v36; // rcx
  struct Gre::Base::SESSION_GLOBALS *v37; // rax
  unsigned int v38; // esi
  unsigned int v39; // edi
  __int64 CompatibleBitmap; // rsi
  Gre::Base *v41; // rcx
  __int64 v42; // rdi
  struct Gre::Base::SESSION_GLOBALS *v43; // rax
  __int64 v44; // r8
  Gre::Base *v45; // rcx
  struct Gre::Base::SESSION_GLOBALS *v46; // rax
  __int64 v47; // r8
  __int64 v48; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  char v52; // [rsp+30h] [rbp-D0h]
  __int64 v53; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v54; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v55[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct SURFACE *v56; // [rsp+68h] [rbp-98h]
  _OWORD v57[2]; // [rsp+70h] [rbp-90h] BYREF
  SURFACE *v58; // [rsp+90h] [rbp-70h]
  _QWORD v59[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v60[40]; // [rsp+E0h] [rbp-20h] BYREF
  char v61; // [rsp+108h] [rbp+8h]
  _BYTE v62[96]; // [rsp+110h] [rbp+10h] BYREF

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
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v53, v16);
  v17 = (_DWORD *)(*a1)[62];
  if ( !v17 || v17[160] == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) && (int)v17[28] >= 0 )
  {
    goto LABEL_11;
  }
  v19 = *a1;
  if ( (*a1)[59] && *((_DWORD *)v19 + 122) && !*((_DWORD *)v19 + 123) )
  {
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v18);
    if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
    if ( CurrentProcessWin32Process == (_QWORD *)(*a1)[60] )
    {
LABEL_11:
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v53);
      return 1;
    }
  }
  memset(v57, 0, sizeof(v57));
  PushThreadGuardedObject(
    (__int64)v57,
    (__int64)v57,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v58 = 0LL;
  memset(v55, 0, sizeof(v55));
  PushThreadGuardedObject(
    (__int64)v55,
    (__int64)v55,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v20 = *a1;
  v21 = a1[2];
  v56 = 0LL;
  if ( (*((_DWORD *)v20 + 9) & 0x200) == 0 )
  {
    v38 = v17[14];
    v39 = v17[15];
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v59, (struct XDCOBJ *)a1);
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v62);
    CompatibleBitmap = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)v59, v38, v39, 0, 0LL, 0LL);
    if ( CompatibleBitmap )
    {
      v41 = (Gre::Base *)(*a1)[62];
      v42 = *(_QWORD *)v41;
      v43 = Gre::Base::Globals(v41);
      LOBYTE(v44) = 5;
      v58 = (SURFACE *)HmgShareLock((__int64)v43, v42, v44, 1LL);
      v46 = Gre::Base::Globals(v45);
      LOBYTE(v47) = 5;
      v56 = (struct SURFACE *)HmgShareLock((__int64)v46, CompatibleBitmap, v47, 1LL);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v62);
      v48 = v59[0];
      if ( !v61 )
      {
        v48 = 0LL;
      }
      v59[0] = v48;
      PopThreadGuardedObject((__int64)v60);
      DCOBJ::~DCOBJ((DCOBJ *)v59);
      goto LABEL_22;
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v62);
    v51 = v59[0];
    if ( !v61 )
    {
      v51 = 0LL;
    }
    v59[0] = v51;
    PopThreadGuardedObject((__int64)v60);
    DCOBJ::~DCOBJ((DCOBJ *)v59);
LABEL_42:
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v55);
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v57);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v53);
    return 0;
  }
  v52 = 0;
  if ( !(unsigned int)GreGetLockCount()
    && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v21) )
  {
    GreAcquireSemaphore<2,>(v21);
    v52 = 1;
  }
  SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v54);
  DC::vSetRendering((__int64)*a1);
  v22 = v17[14];
  v23 = v17[15];
  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v59, (struct XDCOBJ *)a1);
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v62);
  v25 = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)v59, v22, v23, 0, 0LL, 0LL);
  if ( !v25 )
  {
    DC::vClearRendering((DC *)*a1);
    if ( v52 )
    {
      GreReleaseSemaphoreShared<2,>(v21);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v62);
    v50 = v59[0];
    if ( !v61 )
    {
      v50 = 0LL;
    }
    v59[0] = v50;
    PopThreadGuardedObject((__int64)v60);
    DCOBJ::~DCOBJ((DCOBJ *)v59);
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v54);
    goto LABEL_42;
  }
  v26 = *(_QWORD *)(*a1)[62];
  v27 = Gre::Base::Globals(v24);
  LOBYTE(v28) = 5;
  v58 = (SURFACE *)HmgShareLock((__int64)v27, v26, v28, 1LL);
  v30 = Gre::Base::Globals(v29);
  LOBYTE(v31) = 5;
  v56 = (struct SURFACE *)HmgShareLock((__int64)v30, v25, v31, 1LL);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v62);
  v32 = v59[0];
  if ( !v61 )
  {
    v32 = 0LL;
  }
  v59[0] = v32;
  PopThreadGuardedObject((__int64)v60);
  DCOBJ::~DCOBJ((DCOBJ *)v59);
  GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v54);
  if ( v52 )
  {
    GreReleaseSemaphoreShared<2,>(v21);
  }
LABEL_22:
  v33 = (HSURF *)v56;
  *a2 = *(HSURF *)v58;
  v34 = *v33;
  *a3 = *v33;
  v35 = Gre::Base::Globals((Gre::Base *)v34);
  INC_SHARE_REF_CNT((__int64)v35, (__int64)v58);
  if ( (*((_DWORD *)*a1 + 9) & 0x4000) != 0 && (unsigned int)SURFACE::bRedirectionBitmap(v58) )
  {
    ++*((_DWORD *)v56 + 81);
  }
  (*a1)[63] = (__int64)*a2;
  DC::pSurface((DC *)*a1, v56);
  v37 = Gre::Base::Globals(v36);
  INC_SHARE_REF_CNT((__int64)v37, (__int64)v56);
  if ( a4 )
  {
    *a4 = *((_DWORD *)*a1 + 9) & 0xE0;
    *((_DWORD *)*a1 + 9) &= 0xFFFFFF1F;
  }
  GreAcquireSemaphoreShared<1,>(v21);
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v55);
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v57);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v53);
  return 1;
}
