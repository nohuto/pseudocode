/*
 * XREFs of ?TryStopSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@@Z
 * Callers:
 *     ?DestroyLogicalSurface@@YA_NPEAVSFMLOGICALSURFACE@@W4DestroyLogicalSurfaceOptions@@@Z
 *     SFMLOGICALSURFACEREF_vDestructor
 * Callees:
 *     ?StopSfmStateTrackingCommon@SFMLOGICALSURFACE@@AEAAJPEAUHDEV__@@@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 */

void __fastcall SFMLOGICALSURFACE::TryStopSfmStateTracking(SFMLOGICALSURFACE *this, HDEV a2, struct SfmState *a3)
{
  char *v3; // rbx
  char *v6; // rax
  __int64 v7; // rdx
  char **v8; // rcx
  char *v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = (char *)a3 + 40;
  v9 = (char *)a3 + 40;
  if ( a3 != (struct SfmState *)-40LL )
  {
    GreAcquirePushLockExclusive((__int64)a3 + 40);
  }
  v6 = (char *)this + 32;
  if ( *(char **)v6 == v6 )
  {
    if ( v3 )
    {
      GreReleasePushLockExclusive((__int64)v3);
    }
  }
  else
  {
    --*((_DWORD *)a3 + 16);
    v7 = *(_QWORD *)v6;
    if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || (v8 = (char **)*((_QWORD *)this + 5), *v8 != v6) )
    {
      __fastfail(3u);
    }
    *v8 = (char *)v7;
    *(_QWORD *)(v7 + 8) = v8;
    *((_QWORD *)this + 5) = (char *)this + 32;
    *(_QWORD *)v6 = v6;
    Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v9, 0);
    SFMLOGICALSURFACE::StopSfmStateTrackingCommon(this, 0LL);
  }
}
