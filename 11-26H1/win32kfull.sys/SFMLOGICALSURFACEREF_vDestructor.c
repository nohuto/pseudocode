/*
 * XREFs of SFMLOGICALSURFACEREF_vDestructor
 * Callers:
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     CheckAndProcessSurfaceComplete
 *     GreAddLogicalSurfaceToDirtyQueue
 *     GreHintSpriteShape
 *     GreSfmCloseCompositorRef
 *     GreSfmOpenCompositorRef
 *     GreSfmRegisterLogicalSurfaceForSignaling
 *     SFMLOGICALSURFACEREF_vDestructorWrap
 * Callees:
 *     ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 *     ?TryStopSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@@Z
 */

struct Gre::Base::SESSION_GLOBALS *__fastcall SFMLOGICALSURFACEREF_vDestructor(__int64 a1)
{
  struct Gre::Base::SESSION_GLOBALS *result; // rax
  Gre::Base *v3; // rcx
  int v4; // eax
  __int64 *v5; // rbx
  HLSURF v6; // rdi
  __int64 v7; // rsi
  HDEV v8; // rdx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]

  result = *(struct Gre::Base::SESSION_GLOBALS **)(a1 + 32);
  if ( result )
  {
    _InterlockedDecrement16((volatile signed __int16 *)result + 6);
    if ( *(_DWORD *)(a1 + 40) == 1 )
    {
      v3 = *(Gre::Base **)(a1 + 32);
      v4 = *((_DWORD *)v3 + 61);
      if ( (v4 & 0x80u) != 0 && (v4 & 8) != 0 && (v4 & 0x10) != 0 )
      {
        *((_DWORD *)v3 + 61) = v4 & 0xFFFFFFEF;
        v9 = Gre::Base::Globals(v3);
        SFMLOGICALSURFACE::StopSfmStateTracking(*(SFMLOGICALSURFACE **)(a1 + 32), 0LL, *((struct SfmState **)v9 + 543));
      }
      v5 = *(__int64 **)(a1 + 32);
      v6 = (HLSURF)*v5;
      result = Gre::Base::Globals(v3);
      v7 = (__int64)result;
      if ( v6 )
      {
        LOBYTE(v11) = 18;
        LODWORD(v10) = 1;
        result = (struct Gre::Base::SESSION_GLOBALS *)HmgRemoveObject((__int64)result, *v5, 0LL, 0LL, v10, v11, 0LL);
        v5 = (__int64 *)result;
      }
      if ( v5 )
      {
        SFMLOGICALSURFACE::DeInitialize((SFMLOGICALSURFACE *)v5, v6);
        SFMLOGICALSURFACE::TryStopSfmStateTracking((SFMLOGICALSURFACE *)v5, v8, *(struct SfmState **)(v7 + 4344));
        FreeObject(v7, (__int64)v5, 18LL);
        return (struct Gre::Base::SESSION_GLOBALS *)EtwLogicalSurfDestroyEvent((__int64)v6, 0LL);
      }
    }
  }
  return result;
}
