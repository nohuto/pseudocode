/*
 * XREFs of ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 * Callers:
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?vSpDwmMigrateSpriteLSurfReference@@YAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@PEAVSURFACE@@1@Z
 *     GreHintSpriteShape
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?SpNotifyLSurfaceTracking@@YAJPEAUHDEV__@@PEAUHLSURF__@@H@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 */

void __fastcall SFMLOGICALSURFACE::StartSfmStateTracking(
        SFMLOGICALSURFACE *this,
        __int64 (__fastcall **a2)(_QWORD, _QWORD, _QWORD, _QWORD),
        struct SfmState *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rbp
  struct SfmState *v7; // rax
  struct SfmState **v8; // rdx
  char *v9; // [rsp+40h] [rbp+8h] BYREF

  v6 = Gre::Base::Globals(this);
  INC_SHARE_REF_CNT((__int64)v6, (__int64)this);
  v9 = (char *)a3 + 40;
  if ( a3 != (struct SfmState *)-40LL )
  {
    GreAcquirePushLockExclusive((__int64)a3 + 40);
  }
  v7 = (SFMLOGICALSURFACE *)((char *)this + 32);
  if ( *(struct SfmState **)v7 == v7 )
  {
    v8 = (struct SfmState **)*((_QWORD *)a3 + 7);
    if ( *v8 != (struct SfmState *)((char *)a3 + 48) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = (char *)a3 + 48;
    *((_QWORD *)this + 5) = v8;
    *v8 = v7;
    *((_QWORD *)a3 + 7) = v7;
    ++*((_DWORD *)a3 + 16);
    Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v9, 0);
    *((_DWORD *)this + 61) |= 0x18u;
    if ( *((_QWORD *)this + 3) )
    {
      *((_DWORD *)this + 61) = (((int)SpNotifyLSurfaceTracking(a2, *(HLSURF *)this, 1) >= 0) << 7) | *((_DWORD *)this + 61) & 0xFFFFFF7F;
    }
    else
    {
      *((_DWORD *)this + 61) &= ~0x80u;
    }
  }
  else
  {
    DEC_SHARE_REF_CNT((__int64)v6, (__int64)this);
    if ( a3 != (struct SfmState *)-40LL )
    {
      GreReleasePushLockExclusive((__int64)a3 + 40);
    }
  }
}
