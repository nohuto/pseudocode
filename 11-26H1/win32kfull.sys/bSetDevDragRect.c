/*
 * XREFs of bSetDevDragRect
 * Callers:
 *     ?ClearPreviewRect@MOVESIZEDATA@@QEAAXXZ
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     xxxCancelTrackingForThread
 *     xxxDwmStopRedirection
 *     xxxReleaseCapture
 *     xxxSwitchDesktop
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bCleanupSpriteStateRects@@YAHPEAUHDEV__@@PEAU_SPRITESTATE@@@Z
 *     bMoveDevDragRect
 *     DwmAsyncSendWindowArrangingData
 *     GreCreateSprite
 *     GreDeleteSprite
 *     memset_0
 */

__int64 __fastcall bSetDevDragRect(Gre::Base *a1, LONG *a2, const struct _RECTL *a3, char a4)
{
  HDEV v4; // rdi
  unsigned int v7; // r15d
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  __int64 v9; // r12
  char v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rsi
  int v16; // ebx
  struct SPRITE **v18; // r14
  __int64 v19; // rdi
  int v20; // r12d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  struct SPRITE *Sprite; // rax
  _QWORD **v26; // rbx
  void *v27; // rax
  Gre::Base *v28; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-F0h]
  _BYTE v30[8]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v31; // [rsp+78h] [rbp-E0h] BYREF
  __int128 v32; // [rsp+80h] [rbp-D8h] BYREF
  _BYTE v33[48]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-98h]

  v28 = a1;
  v4 = (HDEV)((char *)a1 + 80);
  v32 = 0LL;
  v7 = 1;
  v8 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v31, v8);
  v9 = *(_QWORD *)v8 + 1144LL;
  v29 = v9;
  GreAcquireSemaphoreInternal(v9);
  GrepAcquireLockValidate<2>();
  SPRITELOCK::SPRITELOCK((__int64)v30, (__int64)&v28);
  if ( !*((_DWORD *)v4 + 278) || (v10 = 1, !*((_DWORD *)v4 + 279)) )
  {
    v10 = 0;
  }
  bCleanupSpriteStateRects(a1, (struct _SPRITESTATE *)v4);
  v15 = 4LL;
  v16 = a4 & 1;
  if ( a2 )
  {
    *((_DWORD *)v4 + 277) = v16;
    v18 = (struct SPRITE **)(v4 + 284);
    v19 = 4LL;
    v20 = 1;
    do
    {
      memset_0(v33, 0, 0x88uLL);
      v34 = *(_QWORD *)(W32GetUserSessionState(v22, v21, v23, v24) + 19848);
      Sprite = GreCreateSprite(a1, 0LL, 0LL, (struct tagMINIWINDOWINFO *)v33, 0x9900u, v16, 1, 0, 0, 0, 0, 0LL);
      *v18++ = Sprite;
      v7 = Sprite != 0LL ? v20 : 0;
      v20 = v7;
      --v19;
    }
    while ( v19 );
    v9 = v29;
    v4 = (HDEV)((char *)a1 + 80);
    if ( v7 )
    {
      *((_DWORD *)a1 + 296) = 1;
      if ( (a4 & 4) == 0 )
      {
        bMoveDevDragRect(a1, a2, a3, v16);
      }
    }
  }
  else if ( v10 )
  {
    v27 = (void *)UserReferenceDwmApiPort(v12, v11, v13, v14);
    DwmAsyncSendWindowArrangingData(v27, 2, 0LL, &v32, 0LL);
  }
  if ( !*((_DWORD *)v4 + 276) )
  {
    v26 = (_QWORD **)(v4 + 284);
    do
    {
      if ( *v26 )
      {
        GreDeleteSprite(a1, 0LL, *v26, *((_DWORD *)v4 + 277));
        *v26 = 0LL;
      }
      ++v26;
      --v15;
    }
    while ( v15 );
  }
  SPRITELOCK::~SPRITELOCK((__int64)v30);
  if ( v9 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v9);
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v31);
  return v7;
}
