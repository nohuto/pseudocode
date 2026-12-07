/*
 * XREFs of ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     GreAlphaBlend
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bCopySurface@@YAHPEAVSURFMEM@@PEAU_SURFOBJ@@@Z
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?SetSurfaceEff@XDCOBJ@@QEAA_NPEAVSURFACE@@@Z
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?vLockForDPIScaledClipping@DLODCOBJ@@QEAAXPEAUHDC__@@@Z
 */

__int64 __fastcall DEVLOCKBLTOBJ::bLock(DEVLOCKBLTOBJ *this, __int64 **a2, __int64 **a3)
{
  HSURF *v3; // rbx
  HSURF *v5; // rsi
  int v9; // ebx
  int v10; // ebp
  __int64 *v11; // rsi
  __int64 *v12; // rcx
  __int64 *v13; // rdx
  __int64 *v14; // r9
  int v15; // r10d
  int v16; // r8d
  int v17; // eax
  struct SURFACE *v18; // rax
  unsigned int v19; // r8d
  __int64 *v20; // rdx
  DC *v21; // r10
  __int64 v22; // r8
  DC *v23; // r10
  struct _GRETHREAD *v24; // rax
  struct _GRETHREAD *v25; // r13
  __int64 v26; // rbx
  __int64 *v27; // rcx
  unsigned __int64 v28; // rcx
  int v29; // eax
  struct _GRETHREAD *v30; // rax
  bool v31; // zf
  unsigned __int64 v32; // rax
  int v33; // ebx
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 *v37; // rdx
  __int64 v38; // r8
  struct _GRETHREAD *v39; // rax
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v41; // r9
  int v42; // edx
  __int64 v43; // rdx
  Gre::Base *v44; // rcx
  signed __int32 v45[18]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v46; // [rsp+50h] [rbp+8h] BYREF

  v3 = (HSURF *)((char *)this + 320);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v5 = (HSURF *)((char *)this + 328);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 18) = 1;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 39) = **a2;
  *((_QWORD *)this + 42) = **a3;
  if ( !TrapAppContainerRenderingWorker(a2, (HSURF *)this + 38, (HSURF *)this + 37, (unsigned int *)this + 19)
    || !TrapAppContainerRenderingWorker(a3, v5, v3, 0LL) )
  {
    goto LABEL_2;
  }
  *((_QWORD *)this + 10) = 0LL;
  v9 = 1;
  *((_QWORD *)this + 23) = 0LL;
  v10 = 0;
  v11 = a2[2];
  if ( *a3 && (*((_DWORD *)*a3 + 9) & 0x200) != 0 || *a2 && (*((_DWORD *)*a2 + 9) & 0x200) != 0 )
  {
    v12 = a2[2];
    *((_QWORD *)this + 2) = *v11 + 624;
    GreAcquireSemaphoreShared<1,>(v12);
    *((_DWORD *)this + 18) |= 8u;
    if ( !(unsigned int)GreGetLockCount()
      && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v11) )
    {
      GreAcquireSemaphoreShared<2,>(v11);
      v10 = 1;
    }
    v13 = *a3;
    if ( !*a3 )
    {
      goto LABEL_17;
    }
    v14 = *a2;
    if ( *a2 )
    {
      v15 = *((_DWORD *)v14 + 9);
      v16 = *((_DWORD *)v13 + 9);
      if ( ((v16 ^ v15) & 0x200) != 0 )
      {
        if ( (*(_BYTE *)v13[122] & 1) != 0 && (v15 & 0x8000) != 0
          || (*(_BYTE *)v14[122] & 1) != 0 && (*((_DWORD *)v13 + 9) & 0x8000) != 0 )
        {
          goto LABEL_16;
        }
      }
      else if ( (v15 & v16 & 0x8200) == 0x8200 )
      {
        goto LABEL_16;
      }
      v9 = 0;
    }
LABEL_16:
    v46 = v13[6];
    v9 &= PDEVOBJ::bAllowShareAccess((__int64)&v46);
LABEL_17:
    if ( *a2 )
    {
      v46 = (*a2)[6];
      v9 &= PDEVOBJ::bAllowShareAccess((__int64)&v46);
    }
  }
  v17 = *((_DWORD *)*a3 + 9);
  if ( (v17 & 0x200) != 0 )
  {
    if ( (v17 & 0x8000) == 0 || !v9 )
    {
      v43 = (*a3)[8];
      *((_QWORD *)this + 1) = v43;
      *((_QWORD *)this + 4) = (*a3)[6];
      if ( v10 && v43 == *v11 + 1144 )
      {
        GreReleaseSemaphoreShared<2,>(v11);
        v10 = 0;
      }
      if ( *((_QWORD *)this + 1) == *v11 + 1144 )
      {
        *((_DWORD *)this + 18) |= 0x200000u;
        GreAcquireSemaphore<2,>(v11);
      }
      else
      {
        GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 4));
      }
    }
    if ( (!*a2 || (*((_DWORD *)*a2 + 9) & 0x200) == 0) && !(unsigned int)GreGetLockCount() )
    {
      *((_DWORD *)this + 18) |= 0x1000u;
      CurrentThread = GreGetCurrentThread();
      if ( CurrentThread )
      {
        *((_QWORD *)CurrentThread + 38) = 0LL;
        *((_QWORD *)CurrentThread + 37) = 0LL;
      }
      GreIncLockCount();
      GreAcquireSemaphoreShared<3,>(v11);
    }
    if ( DC::bInFullScreen((DC *)*a3) )
    {
      if ( (*((_DWORD *)this + 18) & 0x1000) != 0 )
      {
        GreReleaseSemaphoreShared<3,>(v11);
      }
      *((_DWORD *)this + 18) &= ~1u;
      if ( v10 )
      {
        GreReleaseSemaphoreShared<2,>(v11);
      }
      return 0LL;
    }
  }
  v18 = XDCOBJ::pSurfaceEff((XDCOBJ *)a3);
  *((_DWORD *)this + 18) ^= (*((_DWORD *)this + 18) ^ ((unsigned int)SrcSurfaceAccessCheck(v18) << 22)) & 0x400000;
  v19 = *((_DWORD *)this + 18) & 0xFF7FFFFF | ~(*((_DWORD *)XDCOBJ::pSurfaceEff((XDCOBJ *)a3) + 28) >> 5) & 0x800000;
  *((_DWORD *)this + 18) = v19;
  v20 = *a2;
  if ( *a2 )
  {
    v29 = *((_DWORD *)v20 + 9);
    if ( (v29 & 0x200) == 0 )
    {
      goto LABEL_63;
    }
    if ( (v29 & 0x8000) == 0 || !v9 )
    {
      v41 = v20[8];
      *(_QWORD *)this = v41;
      *((_QWORD *)this + 3) = (*a2)[6];
      if ( v10 && v41 == *v11 + 1144 )
      {
        GreReleaseSemaphoreShared<2,>(v11);
        v19 = *((_DWORD *)this + 18);
        v10 = 0;
      }
      if ( *(_QWORD *)this == *v11 + 1144 )
      {
        *((_DWORD *)this + 18) = v19 | 0x100000;
        GreAcquireSemaphore<2,>(v11);
      }
      else
      {
        GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 3));
      }
      v42 = *((_DWORD *)this + 18);
      if ( (v42 & 0x200) == 0 && (*((_DWORD *)*a2 + 9) & 0x4000) != 0 )
      {
        *((_DWORD *)this + 18) = v42 | 0x200;
      }
    }
    if ( !(unsigned int)GreGetLockCount() )
    {
      *((_DWORD *)this + 18) |= 0x1000u;
      v30 = GreGetCurrentThread();
      if ( v30 )
      {
        *((_QWORD *)v30 + 38) = 0LL;
        *((_QWORD *)v30 + 37) = 0LL;
      }
      GreIncLockCount();
      GreAcquireSemaphoreShared<3,>(v11);
    }
    if ( DC::bInFullScreen((DC *)*a2) )
    {
      v31 = (*((_DWORD *)this + 18) & 0x1000) == 0;
      goto LABEL_65;
    }
    if ( v20 )
    {
LABEL_63:
      if ( (*((_DWORD *)this + 18) & 0x1000) != 0 && (*((_DWORD *)v20 + 9) & 0x80000) != 0 )
      {
LABEL_64:
        v31 = *((_QWORD *)this + 2) == 0LL;
LABEL_65:
        if ( !v31 )
        {
          GreReleaseSemaphoreShared<3,>(v11);
        }
        if ( v10 )
        {
          GreReleaseSemaphoreShared<2,>(v11);
        }
        goto LABEL_2;
      }
    }
  }
  else
  {
    v20 = 0LL;
  }
  if ( (*((_DWORD *)this + 18) & 0x1000) != 0 && (*((_DWORD *)*a3 + 9) & 0x80000) != 0
    || v20
    && ((*((_DWORD *)this + 18) & 0x1000) != 0 || (*((_DWORD *)v20 + 9) & 0x200) == 0)
    && (*((_DWORD *)v20 + 9) & 0x10) != 0
    && !DC::bCompute((DC *)v20) )
  {
    goto LABEL_64;
  }
  if ( !DC::prgnRao((DC *)*a2) && !DC::prgnVisSnap(v21) )
  {
    goto LABEL_2;
  }
  if ( ((*((_DWORD *)this + 18) & 0x1000) != 0 || (*((_DWORD *)*a3 + 9) & 0x200) == 0)
    && (*((_DWORD *)*a3 + 9) & 0x10) != 0
    && !DC::bCompute((DC *)*a3) )
  {
    goto LABEL_64;
  }
  if ( !DC::prgnRao((DC *)*a3) && !DC::prgnVisSnap(v23) )
  {
    goto LABEL_2;
  }
  if ( (*((_DWORD *)*a2 + 9) & 0x200) != 0 || (*((_DWORD *)v23 + 9) & 0x200) != 0 )
  {
    if ( (*((_DWORD *)this + 18) & 0x1000) != 0 )
    {
      if ( (*((_DWORD *)*a2 + 9) & 0x200) != 0 )
      {
        if ( *((_QWORD *)this + 37) )
        {
          UserIsCurrentProcessImmersiveAppContainer();
        }
        else
        {
          DC::vSetRendering((__int64)*a2);
        }
        v24 = GreGetCurrentThread();
        v25 = v24;
        if ( v24 )
        {
          *((_QWORD *)v24 + 37) = *a2;
          if ( (*((_DWORD *)*a2 + 9) & 0x4000) == 0 )
          {
            *((_DWORD *)v24 + 84) |= 1u;
            (*a2)[247] = 0LL;
            v26 = *v11;
            GreAcquireSemaphoreSharedInternal(*v11 + 832);
            GrepAcquireLockValidate<14>();
            *((_DWORD *)v25 + 87) = *((_DWORD *)v11 + 1098);
            GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v26 + 832);
          }
        }
      }
      v27 = *a3;
      if ( **a3 != **a2 && (*((_DWORD *)v27 + 9) & 0x200) != 0 )
      {
        if ( *((_QWORD *)this + 40) )
        {
          UserIsCurrentProcessImmersiveAppContainer();
        }
        else
        {
          DC::vSetRendering((__int64)v27);
        }
        v39 = GreGetCurrentThread();
        if ( v39 )
        {
          *((_QWORD *)v39 + 38) = *a3;
        }
      }
    }
  }
  else if ( !(unsigned int)GreGetLockCount() )
  {
    *((_DWORD *)this + 18) |= 0x80000u;
    GreIncLockCount();
  }
  if ( _bittest((const signed __int32 *)this + 18, 0xCu) && *((_QWORD *)this + 2) )
  {
    GreReleaseSemaphoreShared<3,>(v11);
  }
  if ( v10 )
  {
    GreReleaseSemaphoreShared<2,>(v11);
  }
  if ( !_bittest((const signed __int32 *)this + 18, 0xCu) )
  {
    goto LABEL_83;
  }
  v28 = *a3 ? (*a3)[62] : 0LL;
  v37 = *a2;
  v32 = *a2 ? v37[62] : 0LL;
  v33 = 0;
  if ( v28 && v32 && v28 != v32 )
  {
    if ( v28 >= v32 )
    {
      LOBYTE(v33) = (unsigned int)DEVLOCKBLTOBJ::bPrepareTrgDco(this, (struct XDCOBJ *)a2, 1LL) == 0;
      _InterlockedOr(v45, 0);
      v34 = DEVLOCKBLTOBJ::bPrepareSrcDco(this, (struct XDCOBJ *)a3, v38, 1);
    }
    else
    {
      *((_DWORD *)this + 18) |= 0x8000u;
      LOBYTE(v33) = (unsigned int)DEVLOCKBLTOBJ::bPrepareSrcDco(this, (struct XDCOBJ *)a3, v22, 1) == 0;
      _InterlockedOr(v45, 0);
      v34 = DEVLOCKBLTOBJ::bPrepareTrgDco(this, (struct XDCOBJ *)a2, 1LL);
    }
    if ( !v34 )
    {
      v33 = 1;
    }
  }
  else
  {
    if ( v37 && !(unsigned int)DEVLOCKBLTOBJ::bPrepareTrgDco(this, (struct XDCOBJ *)a2, 1LL) )
    {
      v33 = 1;
    }
    if ( (!*a2 || **a2 != **a3) && !(unsigned int)DEVLOCKBLTOBJ::bPrepareSrcDco(this, (struct XDCOBJ *)a3, v22, 0) )
    {
      goto LABEL_2;
    }
  }
  if ( v33 || (*(_DWORD *)((*a3)[6] + 40) & 0x8000) != 0 && (*a2)[62] && *(_QWORD *)this )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)((*a2)[6] + 40) & 0x8000) != 0 && (*a3)[62] && *((_QWORD *)this + 1) )
  {
    *((_QWORD *)this + 8) = a3;
    *((_QWORD *)this + 7) = *(_QWORD *)((*a3)[62] + 32);
    if ( (unsigned int)bCopySurface((DEVLOCKBLTOBJ *)((char *)this + 40), (struct _SURFOBJ *)((*a3)[62] + 24))
      && XDCOBJ::SetSurfaceEff((XDCOBJ *)a3, *((struct SURFACE **)this + 5)) )
    {
      DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
      DEVLOCKBLTOBJ::bDisposeSrcDco(this);
      if ( (*((_DWORD *)this + 18) & 0x200000) != 0 )
      {
        GreReleaseSemaphoreExclusive<2>(v44);
        *((_DWORD *)this + 18) &= ~0x200000u;
      }
      else if ( *((_QWORD *)this + 1) )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*((_QWORD *)this + 4));
      }
      *((_QWORD *)this + 1) = 0LL;
      *((_QWORD *)this + 4) = 0LL;
      if ( *((_QWORD *)this + 2) )
      {
        GreReleaseSemaphoreShared<1,>(v11);
        *((_QWORD *)this + 2) = 0LL;
      }
      goto LABEL_83;
    }
LABEL_2:
    *((_DWORD *)this + 18) &= ~1u;
    return 0LL;
  }
LABEL_83:
  if ( (*((_DWORD *)this + 18) & 0x81000) != 0 )
  {
    DLODCOBJ::vLockForDPIScaledClipping((DEVLOCKBLTOBJ *)((char *)this + 80), **a2, v22);
    v36 = **a3;
    if ( v36 != **a2 )
    {
      DLODCOBJ::vLockForDPIScaledClipping((DEVLOCKBLTOBJ *)((char *)this + 184), v36, v35);
    }
  }
  return 1LL;
}
