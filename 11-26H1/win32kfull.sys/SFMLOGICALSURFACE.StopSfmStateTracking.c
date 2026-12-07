/*
 * XREFs of ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 * Callers:
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     GreSfmCloseCompositorRef
 *     SFMLOGICALSURFACEREF_vDestructor
 * Callees:
 *     ?StopSfmStateTrackingCommon@SFMLOGICALSURFACE@@AEAAJPEAUHDEV__@@@Z
 */

__int64 __fastcall SFMLOGICALSURFACE::StopSfmStateTracking(
        SFMLOGICALSURFACE *this,
        __int64 (__fastcall **a2)(_QWORD, _QWORD, _QWORD, _QWORD),
        struct SfmState *a3)
{
  char *v3; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx

  v3 = (char *)a3 + 40;
  if ( a3 != (struct SfmState *)-40LL )
  {
    GreAcquirePushLockExclusive((__int64)a3 + 40);
  }
  --*((_DWORD *)a3 + 16);
  v7 = (_QWORD *)((char *)this + 32);
  v8 = *((_QWORD *)this + 4);
  if ( *(SFMLOGICALSURFACE **)(v8 + 8) != (SFMLOGICALSURFACE *)((char *)this + 32)
    || (v9 = (_QWORD *)*((_QWORD *)this + 5), (_QWORD *)*v9 != v7) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  *((_QWORD *)this + 5) = (char *)this + 32;
  *v7 = v7;
  if ( v3 )
  {
    GreReleasePushLockExclusive((__int64)v3);
  }
  return SFMLOGICALSURFACE::StopSfmStateTrackingCommon(this, a2);
}
