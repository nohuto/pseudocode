/*
 * XREFs of ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?bGarbageCollect@BRUSHSELOBJGC@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?GrepDeleteReferencedSurface@@YAJPEAUHSURF__@@_N@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     bDfbSurfacesMigrated
 *     bMigrateSurfaceForConversion
 *     EngAssociateSurface
 *     EngLockSurface
 *     EngModifySurface
 *     GreCreatePatternBrushInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rax
  __int64 v5; // rcx

  v1 = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  if ( a1 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      v1 = *CurrentThreadWin32Thread;
    }
    *(_QWORD *)(a1 + 16) = a1;
    *(_QWORD *)(a1 + 24) = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
    if ( ((v1 + 8) & -(__int64)(v1 != 0)) != 0 )
    {
      v4 = ((v1 + 8) & -(__int64)(v1 != 0)) + 88;
      v5 = *(_QWORD *)(((v1 + 8) & -(__int64)(v1 != 0)) + 0x58);
      if ( *(_QWORD *)(v5 + 8) != v4 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)a1 = v5;
      *(_QWORD *)(a1 + 8) = v4;
      *(_QWORD *)(v5 + 8) = a1;
      *(_QWORD *)(((v1 + 8) & -(__int64)(v1 != 0)) + 0x58) = a1;
    }
    else
    {
      *(_QWORD *)(a1 + 8) = a1;
      *(_QWORD *)a1 = a1;
    }
  }
  return a1;
}
