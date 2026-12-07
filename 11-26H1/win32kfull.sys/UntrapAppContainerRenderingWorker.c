/*
 * XREFs of ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 */

void __fastcall UntrapAppContainerRenderingWorker(HDC *a1, HSURF *a2, HSURF *a3, const unsigned int *a4)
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
  Gre::Base *v28; // rcx
  struct Gre::Base::SESSION_GLOBALS *v29; // rax
  Gre::Base *v30; // rcx
  struct Gre::Base::SESSION_GLOBALS *v31; // rax
  __int64 v32; // rax
  __int64 v33; // [rsp+28h] [rbp-69h]
  _OWORD v34[2]; // [rsp+38h] [rbp-59h] BYREF
  __int64 *v35; // [rsp+58h] [rbp-39h]
  _OWORD v36[2]; // [rsp+60h] [rbp-31h] BYREF
  struct SURFACE *v37; // [rsp+80h] [rbp-11h]
  DC *v38[8]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v39; // [rsp+100h] [rbp+6Fh] BYREF

  if ( *a2 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v38, (__int64)*a1);
    memset(v34, 0, sizeof(v34));
    PushThreadGuardedObject(
      (__int64)v34,
      (__int64)v34,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v35 = 0LL;
    memset(v36, 0, sizeof(v36));
    PushThreadGuardedObject(
      (__int64)v36,
      (__int64)v36,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v8 = (__int64)*a3;
    v37 = 0LL;
    v10 = Gre::Base::Globals(v9);
    LOBYTE(v11) = 5;
    v12 = (__int64 *)HmgShareLock((__int64)v10, v8, v11, 1LL);
    v13 = (__int64)*a2;
    v35 = v12;
    v15 = Gre::Base::Globals(v14);
    LOBYTE(v16) = 5;
    v37 = (struct SURFACE *)HmgShareLock((__int64)v15, v13, v16, 1LL);
    v17 = *v35;
    DC::pSurface(v38[0], v37);
    v19 = Gre::Base::Globals(v18);
    DEC_SHARE_REF_CNT((__int64)v19, (__int64)v35);
    v35 = 0LL;
    v21 = Gre::Base::Globals(v20);
    DEC_SHARE_REF_CNT((__int64)v21, (__int64)v37);
    v37 = 0LL;
    LOBYTE(v22) = 5;
    GreDereferenceObject(v17, v22, 1LL);
    *a1 = 0LL;
    *a3 = 0LL;
    if ( a4 )
    {
      v23 = v38[0];
      *((_DWORD *)v38[0] + 9) |= *a4;
    }
    v24 = Gre::Base::Globals(v23);
    if ( (*((_DWORD *)v38[0] + 9) & 0x200) != 0 )
    {
      v25 = 0;
      if ( !(unsigned int)GreGetLockCount()
        && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v24) )
      {
        GreAcquireSemaphoreShared<2,>(v24);
        v25 = 1;
      }
      SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v39);
      LOBYTE(v33) = 5;
      v26 = HmgShareUnlockRemoveObject((__int64)*a2, 0LL, 0LL, 0LL, v33);
      if ( v26 )
      {
        SURFACE::bDeleteSurface(v26, (__int64)v24, 0LL, 1LL);
      }
      *((_QWORD *)v38[0] + 63) = 0LL;
      DC::vClearRendering(v38[0]);
      v27 = v39;
      *a2 = 0LL;
      GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v27);
      if ( v25 )
      {
        GreReleaseSemaphoreShared<2,>((__int64 *)v24);
      }
    }
    else
    {
      LOBYTE(v33) = 5;
      v32 = HmgShareUnlockRemoveObject((__int64)*a2, 0LL, 0LL, 0LL, v33);
      if ( v32 )
      {
        SURFACE::bDeleteSurface(v32, (__int64)v24, 0LL, 1LL);
      }
      *((_QWORD *)v38[0] + 63) = 0LL;
      *a2 = 0LL;
    }
    GreReleaseSemaphoreShared<1,>((__int64 *)v24);
    if ( v37 )
    {
      v29 = Gre::Base::Globals(v28);
      DEC_SHARE_REF_CNT((__int64)v29, (__int64)v37);
    }
    PopThreadGuardedObject((__int64)v36);
    if ( v35 )
    {
      v31 = Gre::Base::Globals(v30);
      DEC_SHARE_REF_CNT((__int64)v31, (__int64)v35);
    }
    PopThreadGuardedObject((__int64)v34);
    DCOBJ::~DCOBJ((DCOBJ *)v38);
  }
}
