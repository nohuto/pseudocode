/*
 * XREFs of ?bUnMapImmediate@SURFACE@@QEAAHXZ
 * Callers:
 *     ?bUnMapImmediate@SURFREFVIEW@@QEAAHXZ
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CE@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0CE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GrepW32PidFromW32Process@@YAKPEAU_W32PROCESS@@@Z
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     ?vUnlockSimple@W32PIDLOCK@@QEAAXXZ
 *     ?vUnlockSingleThread@W32PIDLOCK@@QEAAXXZ
 */

__int64 __fastcall SURFACE::bUnMapImmediate(SURFACE *this)
{
  __int64 v2; // rcx
  _ERESOURCE *v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  void *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // eax

  if ( (unsigned int)SURFACE::bRedirectionBitmap(this) && _bittest16((const signed __int16 *)(v2 + 102), 0xBu) )
  {
    v3 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v2) + 88) + 936LL);
    GreAcquireSemaphoreInternal(v3);
    GrepAcquireLockValidate<36>();
    if ( *((_QWORD *)this + 33) )
    {
      v4 = (_QWORD *)((char *)this + 528);
      v5 = *((_QWORD *)this + 66);
      if ( *(SURFACE **)(v5 + 8) != (SURFACE *)((char *)this + 528)
        || (v6 = (_QWORD *)*((_QWORD *)this + 67), (_QWORD *)*v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      *((_QWORD *)this + 67) = (char *)this + 528;
      *v4 = v4;
      v7 = (void *)*((_QWORD *)this + 9);
      if ( v7 )
      {
        v11 = (unsigned int)GrepW32PidFromW32Process(*((PEPROCESS **)this + 33));
        Gre::MapViewOfSectionObj::Unmap(v11, v7);
      }
    }
    if ( (*((_DWORD *)this + 29) & 1) == 0 )
    {
      *((_QWORD *)this + 9) = 0LL;
      *((_QWORD *)this + 10) = 0LL;
    }
    *((_QWORD *)this + 33) = 0LL;
    *((_QWORD *)this + 32) = 0LL;
    W32PIDLOCK::vUnlockSingleThread((SURFACE *)((char *)this + 272));
    W32PIDLOCK::vUnlockSimple((SURFACE *)((char *)this + 272));
    if ( v3 )
    {
      GreReleaseSemaphoreCommon<36,void (*)(HSEMAPHORE__ *)>(v8, v3, v9);
    }
  }
  return 1LL;
}
