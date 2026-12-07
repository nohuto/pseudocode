/*
 * XREFs of GreSetHwndPresentFlags
 * Callers:
 *     NtUserHwndSetRedirectionInfo
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     IsDwmActive
 */

__int64 __fastcall GreSetHwndPresentFlags(Gre::Base *a1, int a2)
{
  unsigned int v4; // esi
  Gre::Base *v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  Gre::Base *v7; // rcx
  Gre::Base *v8; // rcx
  __int64 v9; // rbx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v4 = -1071775733;
  if ( IsDwmActive(a1) )
  {
    v6 = Gre::Base::Globals(v5);
    SEMOBJSHARED<7>::SEMOBJSHARED<7>(&v13, v6);
    if ( IsDwmActive(v7) )
    {
      DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v12, (HWND)a1, 0LL);
      v9 = v12;
      if ( v12 )
      {
        if ( v12 != -88 )
        {
          GreAcquirePushLockShared(v12 + 88);
        }
        v4 = 0;
        *(_DWORD *)(*(_QWORD *)(v9 + 152) + 212LL) = a2;
        if ( v9 != -88 )
        {
          GreReleasePushLockShared(v9 + 88);
        }
      }
      else
      {
        v4 = -1073741811;
      }
      if ( v9 )
      {
        v10 = Gre::Base::Globals(v8);
        DEC_SHARE_REF_CNT((__int64)v10, v9);
      }
    }
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v13);
  }
  return v4;
}
