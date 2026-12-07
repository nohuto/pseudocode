/*
 * XREFs of ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 * Callers:
 *     NtGdiDdDestroyFullscreenSprite
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     GreDeleteSprite
 *     IsDwmActive
 */

__int64 __fastcall SpDdDestroyFullscreenSprite(struct XDCOBJ *a1, _QWORD *a2)
{
  unsigned int v4; // esi
  __int64 *v5; // rdi
  Gre::Base *v6; // rbx
  Gre::Base *v7; // rcx
  _BYTE v9[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v4 = -1073741811;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v11);
  v5 = (__int64 *)*((_QWORD *)a1 + 2);
  SEMOBJ<2>::SEMOBJ<2>(&v10, v5);
  v6 = *(Gre::Base **)(*(_QWORD *)a1 + 48LL);
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v9, v5, (__int64)v6, 0);
  if ( IsDwmActive(v7) && (unsigned int)GreDeleteSprite(v6, 0LL, a2, 1) )
  {
    v4 = 0;
  }
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v9);
  if ( v10 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v11);
  return v4;
}
