/*
 * XREFs of ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 * Callers:
 *     NtGdiCreateBitmapFromDxSurface
 *     NtGdiCreateBitmapFromDxSurface2
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     GreDwmUseDeviceBitmaps
 */

__int64 __fastcall GrepCreateBitmapFromDxSurface(
        struct XDCOBJ *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        int a6,
        void *a7)
{
  __int64 v7; // rbx
  __int64 v13; // rdi
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  __int64 v15; // r12
  Gre::Base *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v20[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v22[32]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v23; // [rsp+B8h] [rbp-48h]
  _BYTE v24[160]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = 0LL;
  if ( !a2 || !a3 || a3 * (unsigned __int64)a2 > 0xFFFFFFFF )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1 )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v19 = v13;
  if ( (*(_DWORD *)(v13 + 40) & 0x8000) != 0 )
  {
    return 0LL;
  }
  v14 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v21, v14);
  NEEDGRELOCK::vLock((__int64)v20, (__int64)a1);
  v15 = **((_QWORD **)a1 + 2);
  GreAcquireSemaphoreSharedInternal(v15 + 520);
  GrepAcquireLockValidate<7>();
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v24, (struct PDEVOBJ *)&v19);
  if ( (unsigned int)GreDwmUseDeviceBitmaps(v16) )
  {
    v17 = 0LL;
    if ( (*(_DWORD *)(v13 + 2156) & 0x100) == 0 )
    {
      v17 = **(_QWORD **)(v13 + 1792);
    }
    CreateCompatibleSurface(
      (__int64)v22,
      *(_QWORD *)(*(_QWORD *)a1 + 48LL),
      *(_DWORD *)(v13 + 2092),
      v17,
      a2,
      a3,
      1u,
      0,
      0,
      0,
      1,
      a6,
      0,
      a4,
      a5,
      (__int64)a7);
    if ( v23 )
    {
      LOBYTE(v18) = 5;
      HmgSetOwner(*(_QWORD *)(v23 + 32), 2147483650LL, v18);
      v7 = *(_QWORD *)(v23 + 32);
    }
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v22);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v24);
  GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v15 + 520);
  NEEDGRELOCK::vUnlock((__int64)v20);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v21);
  return v7;
}
