/*
 * XREFs of GreAdjustSpriteDirtyAccum
 * Callers:
 *     RecreateRedirectionBitmap
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ?GdiAdjustSpriteDirtyAccum@@YAHPEAUHDEV__@@PEAUHWND__@@PEAU_RECTL@@2PEAU_POINTL@@3@Z
 *     ?vDirtyRegionAccum@SFMLOGICALSURFACE@@QEAAXPEAVREGION@@@Z
 *     IsDwmActive
 */

__int64 __fastcall GreAdjustSpriteDirtyAccum(
        Gre::Base *a1,
        HWND a2,
        struct _RECTL *a3,
        __int64 a4,
        struct _POINTL *a5,
        struct _POINTL *a6)
{
  unsigned int v6; // r15d
  struct _RECTL *v7; // rbx
  Gre::Base *v9; // rdi
  int v10; // r12d
  Gre::Base *v11; // rcx
  struct _RECTL *v12; // r9
  Gre::Base *v13; // rcx
  Gre::Base *v14; // rcx
  __int64 v15; // rsi
  struct REGION **v16; // r14
  __int64 v17; // r9
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  struct REGION *v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+A8h] [rbp+58h] BYREF

  v25 = a4;
  v6 = 0;
  v7 = a3;
  v9 = a1;
  v10 = 1;
  if ( !IsDwmActive(a1) )
  {
    return (unsigned int)GdiAdjustSpriteDirtyAccum(v9, a2, v7, v12, a5, a6);
  }
  v22 = *(_QWORD *)Gre::Base::Globals(v11) + 520LL;
  GreAcquireSemaphoreSharedInternal(v22);
  GrepAcquireLockValidate<7>();
  if ( IsDwmActive(v13) )
  {
    v10 = 0;
    DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v25, a2);
    v15 = v25;
    if ( v25 )
    {
      v16 = *(struct REGION ***)(v25 + 152);
      if ( v25 != -88 )
      {
        GreAcquirePushLockExclusive(v25 + 88);
      }
      if ( v16 != (struct REGION **)-256LL )
      {
        GreAcquirePushLockExclusive((__int64)(v16 + 32));
      }
      if ( v16[10] )
      {
        v21 = v16[10];
        v20 = 0LL;
        RGNMEMOBJ::vInitialize((__int64)&v20, 112LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v20);
        v25 = 0LL;
        RGNMEMOBJ::vInitialize((__int64)&v25, 112LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v25);
        if ( v21 )
        {
          if ( v20 )
          {
            if ( v25 )
            {
              if ( (unsigned int)RGNOBJ::bOffset((__int64)&v21, (__int64)a5) )
              {
                RGNOBJ::vSet((__int64)&v20, (__int64)a3);
                LOBYTE(v17) = 8;
                if ( (unsigned int)RGNOBJ::bMerge((__int64)&v25, (__int64)&v21, (__int64)&v20, v17) )
                {
                  RGNOBJ::vSwap((__int64)&v25, (__int64)&v21);
                  SFMLOGICALSURFACE::vDirtyRegionAccum((SFMLOGICALSURFACE *)v16, v21);
                  v6 = 1;
                }
              }
            }
          }
        }
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v25);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v25);
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v20);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
      }
      if ( v16 != (struct REGION **)-256LL )
      {
        GreReleasePushLockExclusive((__int64)(v16 + 32));
      }
      if ( v15 != -88 )
      {
        GreReleasePushLockExclusive(v15 + 88);
      }
      v18 = Gre::Base::Globals(v14);
      DEC_SHARE_REF_CNT((__int64)v18, v15);
      v7 = a3;
      v9 = a1;
    }
  }
  GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v22);
  if ( v10 )
  {
    return (unsigned int)GdiAdjustSpriteDirtyAccum(v9, a2, v7, v12, a5, a6);
  }
  return v6;
}
