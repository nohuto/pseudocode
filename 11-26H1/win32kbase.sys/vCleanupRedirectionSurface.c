/*
 * XREFs of ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 * Callers:
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@H@Z
 *     ?GetFirstLSurf@SURFACE@@QEAAPEAVSFMLOGICALSURFACE@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     _guard_dispatch_icall
 *     IsvSpDwmMigrateLSurfShapeReferenceSupported
 *     vSpDwmMigrateLSurfShapeReferenceWrap
 */

void __fastcall vCleanupRedirectionSurface(HSURF *this, char a2)
{
  int (*v4)(void); // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  char v7; // bp
  __int64 v8; // rsi
  struct SFMLOGICALSURFACE *FirstLSurf; // rax
  __int64 *v10; // r14
  void (__fastcall *v11)(__int64); // rax
  int *v12[6]; // [rsp+30h] [rbp-48h] BYREF

  if ( (int)IsvSpDwmMigrateLSurfShapeReferenceSupported() >= 0 )
  {
    v4 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 688LL);
    if ( v4 )
    {
      if ( v4() >= 0 )
      {
        v6 = *(_QWORD *)(W32GetSessionState(v5) + 88);
        SURFREF::SURFREF((SURFREF *)v12, this[4], (struct Gre::Base::SESSION_GLOBALS *)v6);
        if ( v12[4] )
        {
          v7 = 0;
          v8 = 0LL;
          FirstLSurf = SURFACE::GetFirstLSurf((SURFACE *)this);
          v10 = (__int64 *)(this + 6);
          if ( FirstLSurf )
          {
            v7 = 1;
            do
            {
              if ( !v8 )
              {
                v8 = *((_QWORD *)FirstLSurf + 33);
              }
              vSpDwmMigrateLSurfShapeReferenceWrap(*v10, (__int64)FirstLSurf, 0LL);
              FirstLSurf = SURFACE::GetFirstLSurf((SURFACE *)this);
            }
            while ( FirstLSurf );
          }
          v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 696LL);
          if ( v11 )
          {
            v11(v8);
          }
          SURFREF::bDeleteSurface((SURFREF *)v12, (struct Gre::Base::SESSION_GLOBALS *)v6, 0);
          if ( a2 && !v7 && !*(_BYTE *)(v6 + 4360) )
          {
            *(_BYTE *)(v6 + 4360) = 1;
            GrepCaptureLiveMemoryDump(0x190u, 20LL, (__int64)this, *v10, 0LL, 0);
          }
        }
        SURFREF::~SURFREF(v12);
      }
    }
  }
}
