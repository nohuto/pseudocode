/*
 * XREFs of ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     GreGradientFill
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?vLockForDPIScaledClipping@DLODCOBJ@@QEAAXPEAUHDC__@@@Z
 */

__int64 __fastcall DEVLOCKBLTOBJ::bLock(DEVLOCKBLTOBJ *this, __int64 **a2)
{
  int v4; // r15d
  __int64 *v5; // rsi
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v9; // r8
  DC *v10; // r10
  struct _GRETHREAD *v11; // rax
  struct _GRETHREAD *v12; // rbp
  __int64 v13; // rbx
  bool v15; // zf
  __int64 v16; // r8
  int v17; // edx
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  *((_DWORD *)this + 18) = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v4 = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = **a2;
  if ( !TrapAppContainerRenderingWorker(a2, (HSURF *)this + 38, (HSURF *)this + 37, (unsigned int *)this + 19) )
  {
LABEL_39:
    *((_DWORD *)this + 18) &= ~1u;
    return 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  v5 = a2[2];
  if ( (*((_DWORD *)*a2 + 9) & 0x200) == 0 )
  {
    if ( !(unsigned int)GreGetLockCount() )
    {
      *((_DWORD *)this + 18) |= 0x80000u;
      GreIncLockCount();
    }
    goto LABEL_14;
  }
  v6 = a2[2];
  *((_QWORD *)this + 2) = *v5 + 624;
  GreAcquireSemaphoreShared<1,>(v6);
  *((_DWORD *)this + 18) |= 8u;
  if ( !(unsigned int)GreGetLockCount()
    && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v5) )
  {
    GreAcquireSemaphoreShared<2,>(v5);
    v4 = 1;
  }
  v7 = *a2;
  v18 = (*a2)[6];
  if ( (*(_DWORD *)v7[122] & 1) != 0 || (*((_DWORD *)v7 + 9) & 0x8000) != 0 )
  {
    if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v18) )
    {
      goto LABEL_9;
    }
    v7 = *a2;
  }
  v16 = v7[8];
  *(_QWORD *)this = v16;
  *((_QWORD *)this + 3) = (*a2)[6];
  if ( v4 && v16 == *v5 + 1144 )
  {
    GreReleaseSemaphoreShared<2,>(v5);
    v4 = 0;
  }
  if ( *(_QWORD *)this == *v5 + 1144 )
  {
    *((_DWORD *)this + 18) |= 0x100000u;
    GreAcquireSemaphore<2,>(v5);
  }
  else
  {
    GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 3));
  }
  v17 = *((_DWORD *)this + 18);
  if ( (v17 & 0x200) == 0 && (*((_DWORD *)*a2 + 9) & 0x4000) != 0 )
  {
    *((_DWORD *)this + 18) = v17 | 0x200;
  }
LABEL_9:
  if ( !(unsigned int)GreGetLockCount() )
  {
    *((_DWORD *)this + 18) |= 0x1000u;
    CurrentThread = GreGetCurrentThread();
    if ( CurrentThread )
    {
      *((_QWORD *)CurrentThread + 38) = 0LL;
      *((_QWORD *)CurrentThread + 37) = 0LL;
    }
    GreIncLockCount();
    GreAcquireSemaphoreShared<3,>(v5);
  }
  if ( DC::bInFullScreen((DC *)*a2) )
  {
    v15 = (*((_DWORD *)this + 18) & 0x1000) == 0;
LABEL_35:
    if ( !v15 )
    {
      GreReleaseSemaphoreShared<3,>(v5);
    }
    if ( v4 )
    {
      GreReleaseSemaphoreShared<2,>(v5);
    }
    goto LABEL_39;
  }
LABEL_14:
  if ( (*((_DWORD *)this + 18) & 0x1000) != 0 )
  {
    if ( (*((_DWORD *)*a2 + 9) & 0x80000) != 0 )
    {
LABEL_47:
      v15 = *((_QWORD *)this + 2) == 0LL;
      goto LABEL_35;
    }
  }
  else if ( *((_QWORD *)this + 2) )
  {
    goto LABEL_17;
  }
  if ( (*((_DWORD *)*a2 + 9) & 0x10) != 0 && !DC::bCompute((DC *)*a2) )
  {
    goto LABEL_47;
  }
LABEL_17:
  if ( !DC::prgnRao((DC *)*a2) && !DC::prgnVisSnap(v10) )
  {
    goto LABEL_39;
  }
  if ( (*((_DWORD *)v10 + 9) & 0x200) != 0 && (*((_DWORD *)this + 18) & 0x1000) != 0 )
  {
    if ( !*((_QWORD *)this + 37) )
    {
      DC::vSetRendering((__int64)v10);
    }
    v11 = GreGetCurrentThread();
    v12 = v11;
    if ( v11 )
    {
      *((_QWORD *)v11 + 37) = *a2;
      if ( (*((_DWORD *)*a2 + 9) & 0x4000) == 0 )
      {
        *((_DWORD *)v11 + 84) |= 1u;
        (*a2)[247] = 0LL;
        v13 = *v5;
        GreAcquireSemaphoreSharedInternal(*v5 + 832);
        GrepAcquireLockValidate<14>();
        *((_DWORD *)v12 + 87) = *((_DWORD *)v5 + 1098);
        GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v13 + 832);
      }
    }
  }
  if ( (*((_DWORD *)this + 18) & 0x1000) != 0 && *((_QWORD *)this + 2) )
  {
    GreReleaseSemaphoreShared<3,>(v5);
  }
  if ( v4 )
  {
    GreReleaseSemaphoreShared<2,>(v5);
  }
  if ( (*((_DWORD *)this + 18) & 0x1000) != 0
    && !(unsigned int)DEVLOCKBLTOBJ::bPrepareTrgDco(this, (struct XDCOBJ *)a2, 0LL) )
  {
    goto LABEL_39;
  }
  if ( (*((_DWORD *)this + 18) & 0x81000) != 0 )
  {
    DLODCOBJ::vLockForDPIScaledClipping((DEVLOCKBLTOBJ *)((char *)this + 80), **a2, v9);
  }
  return 1LL;
}
