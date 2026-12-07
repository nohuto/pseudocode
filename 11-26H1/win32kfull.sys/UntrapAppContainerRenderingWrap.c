/*
 * XREFs of UntrapAppContainerRenderingWrap
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 */

void __fastcall UntrapAppContainerRenderingWrap(__int64 *a1, __int64 *a2, __int64 *a3, _DWORD *a4)
{
  __int64 v8; // rbx
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 v11; // r8
  __int64 *v12; // rax
  __int64 v13; // rbx
  Gre::Base *v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rbx
  Gre::Base *v18; // rcx
  struct Gre::Base::SESSION_GLOBALS *v19; // rax
  Gre::Base *v20; // rcx
  struct Gre::Base::SESSION_GLOBALS *v21; // rax
  __int64 v22; // rdx
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rbx
  char v25; // si
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // [rsp+20h] [rbp-69h]
  _OWORD v30[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 *v31; // [rsp+50h] [rbp-39h]
  _OWORD v32[2]; // [rsp+58h] [rbp-31h] BYREF
  struct SURFACE *v33; // [rsp+78h] [rbp-11h]
  DC *v34[8]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v35; // [rsp+F8h] [rbp+6Fh] BYREF

  if ( *a2 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v34, *a1);
    memset(v30, 0, sizeof(v30));
    PushThreadGuardedObject(
      (__int64)v30,
      (__int64)v30,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v31 = 0LL;
    memset(v32, 0, sizeof(v32));
    PushThreadGuardedObject(
      (__int64)v32,
      (__int64)v32,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v8 = *a3;
    v33 = 0LL;
    v10 = Gre::Base::Globals(v9);
    LOBYTE(v11) = 5;
    v12 = (__int64 *)HmgShareLock((__int64)v10, v8, v11, 1LL);
    v13 = *a2;
    v31 = v12;
    v15 = Gre::Base::Globals(v14);
    LOBYTE(v16) = 5;
    v33 = (struct SURFACE *)HmgShareLock((__int64)v15, v13, v16, 1LL);
    v17 = *v31;
    DC::pSurface(v34[0], v33);
    v19 = Gre::Base::Globals(v18);
    DEC_SHARE_REF_CNT((__int64)v19, (__int64)v31);
    v31 = 0LL;
    v21 = Gre::Base::Globals(v20);
    DEC_SHARE_REF_CNT((__int64)v21, (__int64)v33);
    v33 = 0LL;
    LOBYTE(v22) = 5;
    GreDereferenceObject(v17, v22, 1LL);
    *a1 = 0LL;
    *a3 = 0LL;
    if ( a4 )
    {
      v23 = v34[0];
      *((_DWORD *)v34[0] + 9) |= *a4;
    }
    v24 = Gre::Base::Globals(v23);
    if ( (*((_DWORD *)v34[0] + 9) & 0x200) != 0 )
    {
      v25 = 0;
      if ( !(unsigned int)GreGetLockCount()
        && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v24) )
      {
        GreAcquireSemaphoreShared<2,>(v24);
        v25 = 1;
      }
      SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v35);
      LOBYTE(v29) = 5;
      v26 = HmgShareUnlockRemoveObject(*a2, 0LL, 0LL, 0LL, v29);
      if ( v26 )
      {
        SURFACE::bDeleteSurface(v26, (__int64)v24, 0LL, 1LL);
      }
      *((_QWORD *)v34[0] + 63) = 0LL;
      DC::vClearRendering(v34[0]);
      v27 = v35;
      *a2 = 0LL;
      GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v27);
      if ( v25 )
      {
        GreReleaseSemaphoreShared<2,>((__int64 *)v24);
      }
    }
    else
    {
      LOBYTE(v29) = 5;
      v28 = HmgShareUnlockRemoveObject(*a2, 0LL, 0LL, 0LL, v29);
      if ( v28 )
      {
        SURFACE::bDeleteSurface(v28, (__int64)v24, 0LL, 1LL);
      }
      *((_QWORD *)v34[0] + 63) = 0LL;
      *a2 = 0LL;
    }
    GreReleaseSemaphoreShared<1,>((__int64 *)v24);
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v32);
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v30);
    DCOBJ::~DCOBJ((DCOBJ *)v34);
  }
}
