/*
 * XREFs of ?DestroyLogicalSurface@@YA_NPEAVSFMLOGICALSURFACE@@W4DestroyLogicalSurfaceOptions@@@Z
 * Callers:
 *     ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 *     ?hlsurfCreateLogicalSurfaceObject@@YAPEAUHLSURF__@@QEAUHDEV__@@KPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     CleanupHLSURF
 *     CleanupOneHLSURF
 *     GrepSfmRemoveSurfaces
 *     GreSfmCloseCompositorRef
 * Callees:
 *     ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 *     ?TryStopSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@@Z
 */

char __fastcall DestroyLogicalSurface(Gre::Base *a1, char a2)
{
  __int64 v2; // rsi
  __int64 *v4; // rdi
  char v5; // bl
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // rbp
  HDEV v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]

  v2 = *(_QWORD *)a1;
  v4 = (__int64 *)a1;
  v5 = 0;
  v6 = Gre::Base::Globals(a1);
  v7 = (__int64)v6;
  if ( v2 )
  {
    LOBYTE(v11) = 18;
    LODWORD(v10) = 1;
    v4 = (__int64 *)HmgRemoveObject((__int64)v6, *v4, 0LL, 0LL, v10, v11, 0LL);
  }
  if ( v4 )
  {
    SFMLOGICALSURFACE::DeInitialize((SFMLOGICALSURFACE *)v4, v2);
    if ( (a2 & 2) == 0 )
    {
      SFMLOGICALSURFACE::TryStopSfmStateTracking((SFMLOGICALSURFACE *)v4, v9, *(struct SfmState **)(v7 + 4344));
    }
    FreeObject(v7, (__int64)v4, 18LL);
    if ( (a2 & 1) != 0 )
    {
      EtwLogicalSurfDestroyEvent(v2, 0LL);
    }
    return 1;
  }
  return v5;
}
