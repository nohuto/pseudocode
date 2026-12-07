/*
 * XREFs of GreDwmGetSurfaceData
 * Callers:
 *     NtGdiHLSurfGetInformation
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??0SFMALTLOGICALSURFACEREF@@QEAA@PEAUHLSURF__@@@Z
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?GetSoSurfaceData@SFMLOGICALSURFACE@@QEAAJPEAUtagDWMSURFACEDATA@@@Z
 *     IsDwmActive
 */

__int64 __fastcall GreDwmGetSurfaceData(Gre::Base *a1, __int64 a2, struct tagDWMSURFACEDATA *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rbx
  __int64 v7; // rbp
  Gre::Base *v8; // rcx
  SFMLOGICALSURFACE *v9; // rcx
  char *v10; // rbx
  unsigned int SoSurfaceData; // edi
  _QWORD v13[4]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-48h] BYREF
  SFMLOGICALSURFACE *v15; // [rsp+60h] [rbp-28h]
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v6 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v16, v6);
  v7 = *(_QWORD *)v6;
  GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
    *(_QWORD *)v6 + 1040LL);
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v13, (__int64 *)v6, (__int64)a1, 3);
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    if ( IsDwmActive(v8) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v13[0] + 2544LL) + 96LL) == 6 )
      {
        SFMALTLOGICALSURFACEREF::SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v14, a2);
        v9 = v15;
        if ( v15 )
        {
          v10 = (char *)v15 + 256;
          if ( v15 != (SFMLOGICALSURFACE *)-256LL )
          {
            GreAcquirePushLockShared((__int64)v15 + 256);
            v9 = v15;
          }
          SoSurfaceData = SFMLOGICALSURFACE::GetSoSurfaceData(v9, a3);
          if ( v10 )
          {
            GreReleasePushLockShared((__int64)v10);
          }
        }
        else
        {
          SoSurfaceData = -1073741816;
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v14);
      }
      else
      {
        SoSurfaceData = -1073741811;
      }
    }
    else
    {
      SoSurfaceData = -1071775733;
    }
  }
  else
  {
    SoSurfaceData = -1073741790;
  }
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v13);
  GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v7 + 1040);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v16);
  return SoSurfaceData;
}
