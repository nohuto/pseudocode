/*
 * XREFs of ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     GreDeleteSpriteDelayDelete
 *     GreTransferDwmStateToSpriteState
 * Callees:
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?CleanupRegions@SFMLOGICALSURFACE@@QEAAXXZ
 *     ?DestroyLogicalSurface@@YA_NPEAVSFMLOGICALSURFACE@@W4DestroyLogicalSurfaceOptions@@@Z
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 *     ?vspRemoveStateReferencesForSprite@@YAXPEAVDWMSPRITE@@@Z
 */

void __fastcall vspDestroyDwmSpriteObjInternal(Gre::Base *a1, HDEV a2, struct DWMSPRITE *a3)
{
  SFMLOGICALSURFACE *v4; // rdi
  int v5; // esi
  unsigned int v7; // r14d
  Gre::Base *v8; // rcx
  int v9; // eax
  struct Gre::Base::SESSION_GLOBALS *v10; // rdi
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h]

  if ( a3 )
  {
    v4 = (SFMLOGICALSURFACE *)*((_QWORD *)a3 + 19);
    v5 = *((_DWORD *)a3 + 36) & 0x10;
    v7 = (unsigned __int8)a2;
    if ( *((int *)a3 + 31) >= 1 )
    {
      CheckAndProcessWindowResizeComplete(a3, 1, 0LL);
    }
    if ( v4 )
    {
      DWMSPRITE::SetLogicalSurface(a3, a2, 0LL);
      SFMLOGICALSURFACE::CleanupRegions(v4);
      v9 = *((_DWORD *)v4 + 61);
      if ( (v9 & 0x80u) != 0 && (v9 & 8) != 0 && (v9 & 0x10) != 0 )
      {
        *((_DWORD *)v4 + 61) = v9 & 0xFFFFFFEF;
        v11 = Gre::Base::Globals(v8);
        SFMLOGICALSURFACE::StopSfmStateTracking(
          v4,
          (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1,
          *((struct SfmState **)v11 + 543));
      }
      DestroyLogicalSurface(v4, 1);
    }
    if ( !v5 )
    {
      vspRemoveStateReferencesForSprite(a3);
    }
    v10 = Gre::Base::Globals(a1);
    if ( !*(_QWORD *)a3
      || (EtwDwmSpriteDestroyEvent(0LL),
          LOBYTE(v13) = 15,
          LODWORD(v12) = 1,
          HmgRemoveObject((__int64)v10, *(_QWORD *)a3, v7, 0LL, v12, v13, 0LL)) )
    {
      FreeObject((__int64)v10, (__int64)a3, 15LL);
    }
    --*(_DWORD *)(*((_QWORD *)v10 + 28) + 96LL);
  }
}
