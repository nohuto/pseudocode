/*
 * XREFs of GreGetHwndUpdateIds
 * Callers:
 *     NtUserHwndQueryRedirectionInfo
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 *     IsDwmActive
 */

__int64 __fastcall GreGetHwndUpdateIds(Gre::Base *a1, unsigned __int64 *a2, _QWORD *a3)
{
  unsigned int v6; // ebp
  Gre::Base *v7; // rcx
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  Gre::Base *v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // rbx
  SFMLOGICALSURFACE *v12; // rsi
  char v13; // al
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v6 = -1071775733;
  if ( IsDwmActive(a1) )
  {
    v8 = Gre::Base::Globals(v7);
    SEMOBJSHARED<7>::SEMOBJSHARED<7>(v16, v8);
    if ( IsDwmActive(v9) )
    {
      DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v17, (HWND)a1, 0LL);
      v11 = v17;
      if ( v17 )
      {
        v12 = *(SFMLOGICALSURFACE **)(v17 + 152);
        if ( v17 != -88 )
        {
          GreAcquirePushLockShared(v17 + 88);
        }
        v10 = *(_QWORD *)(W32GetSessionState(v10) + 96);
        if ( *(_DWORD *)(v10 + 92) && *((_QWORD *)v12 + 23) && (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(v12) )
        {
          v13 = SFMLOGICALSURFACE::uiDxPresentFlags(v12);
          v10 = *(unsigned int *)(*((_QWORD *)v12 + 23) + 68LL) | 0x8000000000000000uLL;
          if ( (v13 & 2) == 0 )
          {
            v10 = *(unsigned int *)(*((_QWORD *)v12 + 23) + 68LL);
          }
          v6 = 0;
          *a2 = v10;
          *a3 = *((_QWORD *)v12 + 35);
        }
        if ( v11 != -88 )
        {
          GreReleasePushLockShared(v11 + 88);
        }
      }
      else
      {
        v6 = -1073741811;
      }
      if ( v11 )
      {
        v14 = Gre::Base::Globals((Gre::Base *)v10);
        DEC_SHARE_REF_CNT((__int64)v14, v11);
      }
    }
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v16[0]);
  }
  return v6;
}
