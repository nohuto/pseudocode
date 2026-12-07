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
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // rbx
  SFMLOGICALSURFACE *v13; // rsi
  char v14; // al
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  __int64 v17[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v6 = -1071775733;
  if ( IsDwmActive(a1) )
  {
    v8 = Gre::Base::Globals(v7);
    SEMOBJSHARED<7>::SEMOBJSHARED<7>(v17, v8);
    if ( IsDwmActive(v9) )
    {
      DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v18, (HWND)a1, 0LL);
      v12 = v18;
      if ( v18 )
      {
        v13 = *(SFMLOGICALSURFACE **)(v18 + 152);
        if ( v18 != -88 )
        {
          GreAcquirePushLockShared(v18 + 88);
        }
        v11 = *(_QWORD *)(W32GetSessionState(v11, v10) + 96);
        if ( *(_DWORD *)(v11 + 92) && *((_QWORD *)v13 + 23) && (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(v13) )
        {
          v14 = SFMLOGICALSURFACE::uiDxPresentFlags(v13);
          v11 = *(unsigned int *)(*((_QWORD *)v13 + 23) + 68LL) | 0x8000000000000000uLL;
          if ( (v14 & 2) == 0 )
          {
            v11 = *(unsigned int *)(*((_QWORD *)v13 + 23) + 68LL);
          }
          v6 = 0;
          *a2 = v11;
          *a3 = *((_QWORD *)v13 + 35);
        }
        if ( v12 != -88 )
        {
          GreReleasePushLockShared(v12 + 88);
        }
      }
      else
      {
        v6 = -1073741811;
      }
      if ( v12 )
      {
        v15 = Gre::Base::Globals((Gre::Base *)v11);
        DEC_SHARE_REF_CNT((__int64)v15, v12);
      }
    }
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v17[0]);
  }
  return v6;
}
