/*
 * XREFs of ?vClearRendering@DC@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDcoWorker@DEVLOCKOBJ@@QEAAHXZ
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 *     UntrapAppContainerRenderingWrap
 * Callees:
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepReleaseLockValidate@$05@@YAXXZ
 *     GreDeleteSpriteDelayDelete
 *     GreHintSpriteShape
 *     GreHintSpriteShapeDelayDelete
 *     GreSelectRedirectionBitmap
 */

void __fastcall DC::vClearRendering(DC *this)
{
  int v1; // edi
  int v2; // eax
  __int64 v4; // rcx
  __int64 v5; // rsi
  struct Gre::Base::SESSION_GLOBALS *v6; // r13
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // zf
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // r14d
  int v15; // r15d
  int v16; // eax
  int v17; // ebx
  SURFOBJ *v18; // rcx
  __int64 v19; // r9
  int v20; // edx
  int v21; // r10d
  HBITMAP v22; // r8
  Gre::Base *v23; // r11
  Gre::Base *v24; // rcx
  int v25; // [rsp+70h] [rbp+8h]

  *((_DWORD *)this + 10) &= ~1u;
  v1 = 0;
  v2 = *((_DWORD *)this + 9);
  if ( (v2 & 0x4000) != 0 )
  {
    v4 = *((_QWORD *)this + 62);
    if ( *(_QWORD *)(v4 + 248) || (*(_DWORD *)(v4 + 116) & 1) != 0 )
    {
      EngLockSurface(*(HSURF *)(v4 + 32));
    }
    v5 = *((_QWORD *)this + 62);
    if ( (*((_DWORD *)this + 9) & 0x40000) != 0 )
    {
      v18 = (SURFOBJ *)(v5 + 24);
      if ( !v5 )
      {
        v18 = 0LL;
      }
      EngUnlockSurface(v18);
      GreSelectRedirectionBitmap(*(Gre::Base **)this, *((_QWORD *)this + 268));
      *((_DWORD *)this + 9) &= ~0x40000u;
      *((_QWORD *)this + 268) = 0LL;
    }
    if ( *(_QWORD *)(v5 + 248) || (*(_DWORD *)(v5 + 116) & 1) != 0 )
    {
      v6 = Gre::Base::Globals((Gre::Base *)v4);
      v7 = *(_QWORD *)v6 + 1040LL;
      GreAcquireSemaphoreInternal(v7);
      GrepAcquireLockValidate<6>();
      EngUnlockSurface((SURFOBJ *)(v5 + 24));
      W32PIDLOCK::vLockSingleThread(v5 + 272);
      v10 = (*(_DWORD *)(v5 + 324))-- == 1;
      if ( !v10 )
      {
        goto LABEL_40;
      }
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v9, v8);
      v12 = 0LL;
      if ( !CurrentThreadWin32Thread )
      {
        goto LABEL_29;
      }
      v10 = *CurrentThreadWin32Thread == 0LL;
      v13 = *CurrentThreadWin32Thread + 8LL;
      if ( !v10 )
      {
        v12 = v13;
      }
      if ( v12 )
      {
        v14 = *(_DWORD *)(v12 + 340);
        v15 = *(_DWORD *)(v12 + 344);
        *(_QWORD *)(v12 + 340) = 0LL;
      }
      else
      {
LABEL_29:
        v15 = v25;
        v14 = v25;
      }
      if ( (*(_DWORD *)(v5 + 112) & 0x2000000) != 0 )
      {
        v19 = v5 + 352;
        v20 = *(_DWORD *)(v5 + 492);
        v21 = *(_DWORD *)(v5 + 488);
        v22 = *(HBITMAP *)(v5 + 344);
        v23 = *(Gre::Base **)(v5 + 336);
        v24 = *(Gre::Base **)(v5 + 328);
        if ( (*(_DWORD *)(v5 + 116) & 2) != 0 )
        {
          GreHintSpriteShapeDelayDelete(v24, v23, v22, v19, v21, v20);
        }
        else
        {
          GreHintSpriteShape((HDEV)v24, v23, (__int64)v22, v19, v21, v20, 0);
        }
        *(_DWORD *)(v5 + 112) &= ~0x2000000u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState() + 96) + 4824LL));
      }
      v16 = *(_DWORD *)(v5 + 116);
      if ( (v16 & 2) != 0 )
      {
        *(_DWORD *)(v5 + 116) = v16 & 0xFFFFFFFD;
        W32PIDLOCK::vUnlockSingleThread(v5 + 272);
        GreDeleteSpriteDelayDelete(
          *(Gre::Base **)(v5 + 496),
          *(Gre::Base **)(v5 + 504),
          *(_QWORD **)(v5 + 512),
          *(_DWORD *)(v5 + 520));
        v1 = 1;
      }
      if ( v12 )
      {
        *(_DWORD *)(v12 + 340) = v14;
        *(_DWORD *)(v12 + 344) = v15;
      }
      if ( !v1 )
      {
LABEL_40:
        if ( *(_QWORD *)(v5 + 248) || (*(_DWORD *)(v5 + 116) & 1) != 0 )
        {
          v17 = *(_DWORD *)(v5 + 320);
          W32PIDLOCK::vUnlockSingleThread(v5 + 272);
          if ( v17 == 1 )
          {
            bDeleteSurface((__int64)v6, *(_QWORD *)v5);
          }
        }
      }
      if ( v7 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", v7);
        GrepReleaseLockValidate<6>();
        GreReleaseSemaphoreExclusiveInternal(v7);
      }
    }
  }
  else if ( (v2 & 0x40000) != 0 )
  {
    GreSelectRedirectionBitmap(*(Gre::Base **)this, *((_QWORD *)this + 268));
    *((_DWORD *)this + 9) &= ~0x40000u;
    *((_QWORD *)this + 268) = 0LL;
  }
}
