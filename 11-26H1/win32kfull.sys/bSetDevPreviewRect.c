/*
 * XREFs of bSetDevPreviewRect
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bCleanupSpriteStateRects@@YAHPEAUHDEV__@@PEAU_SPRITESTATE@@@Z
 *     bMoveDevPreviewRect
 *     DwmAsyncSendWindowArrangingData
 *     GreCreateSprite
 *     GreDeleteSprite
 *     memset_0
 *     vSpDwmGetMiniWinInfoForNonWindowSprite
 */

__int64 __fastcall bSetDevPreviewRect(HDEV a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  char v6; // bp
  unsigned int v8; // esi
  struct Gre::Base::SESSION_GLOBALS *v9; // rbx
  __int64 v10; // r12
  HDEV v11; // rbx
  bool v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // ebp
  __int64 v18; // r8
  __int64 v19; // r9
  struct SPRITE *Sprite; // rax
  bool v21; // zf
  void *v22; // rax
  _QWORD *v23; // r8
  _BYTE v25[8]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-D0h] BYREF
  _BYTE v27[200]; // [rsp+70h] [rbp-C8h] BYREF
  HDEV v28; // [rsp+140h] [rbp+8h] BYREF
  __int64 v29; // [rsp+148h] [rbp+10h]
  int v30; // [rsp+150h] [rbp+18h]

  v30 = a3;
  v29 = a2;
  v28 = a1;
  v6 = a3;
  v8 = 1;
  v9 = Gre::Base::Globals((Gre::Base *)a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v26, v9);
  v10 = *(_QWORD *)v9 + 1144LL;
  GreAcquireSemaphoreInternal(v10);
  GrepAcquireLockValidate<2>();
  SPRITELOCK::SPRITELOCK((__int64)v25, (__int64)&v28);
  v11 = a1 + 299;
  v12 = *((_DWORD *)a1 + 298) && *(_DWORD *)v11;
  bCleanupSpriteStateRects((Gre::Base *)a1, (struct _SPRITESTATE *)(a1 + 20));
  v17 = v6 & 1;
  if ( v29 )
  {
    *(_DWORD *)v11 = v17;
    memset_0(v27, 0, 0x88uLL);
    vSpDwmGetMiniWinInfoForNonWindowSprite((__int64)v27, 0LL, v18, v19);
    Sprite = GreCreateSprite(
               (Gre::Base *)a1,
               0LL,
               0LL,
               (struct tagMINIWINDOWINFO *)v27,
               0x9900u,
               v17,
               1,
               0,
               0,
               0,
               0,
               0LL);
    *((_QWORD *)a1 + 156) = Sprite;
    if ( Sprite )
    {
      v21 = (v30 & 4) == 0;
      *((_DWORD *)a1 + 298) = 1;
      *(_DWORD *)v11 = v17;
      if ( v21 )
      {
        bMoveDevPreviewRect((Gre::Base *)a1, v29, 1, a4, a5);
      }
    }
    else
    {
      v8 = 0;
    }
  }
  else if ( v12 )
  {
    v22 = (void *)UserReferenceDwmApiPort(v14, v13, v15, v16);
    DwmAsyncSendWindowArrangingData(v22, 2, a4, 0LL, a5);
  }
  if ( !*((_DWORD *)a1 + 298) )
  {
    v23 = (_QWORD *)*((_QWORD *)a1 + 156);
    if ( v23 )
    {
      GreDeleteSprite((Gre::Base *)a1, 0LL, v23, *((_DWORD *)a1 + 299));
      *((_QWORD *)a1 + 156) = 0LL;
    }
  }
  SPRITELOCK::~SPRITELOCK((__int64)v25);
  if ( v10 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v26);
  return v8;
}
