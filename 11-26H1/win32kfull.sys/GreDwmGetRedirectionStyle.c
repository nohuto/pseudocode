/*
 * XREFs of GreDwmGetRedirectionStyle
 * Callers:
 *     NtGdiHLSurfGetInformation
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0ENTER_DWM_CRIT_SPECIAL@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@_N@Z
 *     ??0SFMALTLOGICALSURFACEREF@@QEAA@PEAUHLSURF__@@@Z
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?GetRedirectionInfo@SFMLOGICALSURFACE@@QEAAXPEAW4_HLSURF_REDIRECTIONSTYLE@@PEAK1PEAPEAXPEAU_LUID@@@Z
 */

__int64 __fastcall GreDwmGetRedirectionStyle(Gre::Base *a1, __int64 a2, enum _HLSURF_REDIRECTIONSTYLE *a3)
{
  unsigned int v6; // ebp
  struct Gre::Base::SESSION_GLOBALS *v7; // rbx
  SFMLOGICALSURFACE *v8; // rcx
  char *v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-40h] BYREF
  SFMLOGICALSURFACE *v14; // [rsp+78h] [rbp-20h]
  __int64 v15; // [rsp+B8h] [rbp+20h] BYREF

  v6 = -1073741811;
  v7 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v11, v7);
  SEMOBJSHARED<6>::SEMOBJSHARED<6>(&v15, v7);
  ENTER_DWM_CRIT_SPECIAL::ENTER_DWM_CRIT_SPECIAL((ENTER_DWM_CRIT_SPECIAL *)v12, v7, (HDEV)a1, 1);
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    SFMALTLOGICALSURFACEREF::SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v13, a2);
    v8 = v14;
    if ( v14 )
    {
      v9 = (char *)v14 + 256;
      if ( v14 != (SFMLOGICALSURFACE *)-256LL )
      {
        GreAcquirePushLockShared((__int64)v14 + 256);
        v8 = v14;
      }
      SFMLOGICALSURFACE::GetRedirectionInfo(
        v8,
        a3,
        (unsigned int *)a3 + 1,
        (unsigned int *)a3 + 2,
        (void **)a3 + 3,
        (struct _LUID *)((char *)a3 + 12));
      v6 = 0;
      if ( v9 )
      {
        GreReleasePushLockShared((__int64)v9);
      }
    }
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v13);
  }
  else
  {
    v6 = -1073741790;
  }
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v12);
  GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v15);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v11);
  return v6;
}
