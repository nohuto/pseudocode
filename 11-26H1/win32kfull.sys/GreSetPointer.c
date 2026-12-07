/*
 * XREFs of GreSetPointer
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     GreHidePointer
 *     GreOnCURSINFODestroy
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bDontShowPointer@@YAHXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 */

__int64 __fastcall GreSetPointer(struct _CURSINFO *a1, int a2, unsigned int a3, unsigned int a4)
{
  int v7; // r13d
  struct _GRETHREAD *CurrentThread; // rsi
  Gre::Base *v9; // rcx
  __int64 v10; // r15
  __int64 HDEV; // rax
  HDEV v12; // rbx
  unsigned __int8 v13; // al
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  BOOL v21; // r8d
  int v22; // edx
  __int64 ***v24; // rcx
  __int64 **v25; // r14
  int v26; // r12d
  __int64 *v27; // rax
  __int64 v28; // rbx
  __int64 SessionState; // rax
  unsigned __int8 v30; // [rsp+30h] [rbp-68h]
  BOOL v31; // [rsp+34h] [rbp-64h]
  __int64 v32; // [rsp+38h] [rbp-60h] BYREF
  __int64 v33; // [rsp+40h] [rbp-58h]
  struct _GRETHREAD *v34; // [rsp+48h] [rbp-50h]
  __int64 v35; // [rsp+50h] [rbp-48h]
  _BYTE v36[64]; // [rsp+58h] [rbp-40h] BYREF

  v7 = 0;
  CurrentThread = GreGetCurrentThread();
  v34 = CurrentThread;
  v30 = 0;
  v10 = *(_QWORD *)Gre::Base::Globals(v9) + 624LL;
  v35 = v10;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
    v10);
  HDEV = UserGetHDEV();
  v12 = (HDEV)HDEV;
  if ( HDEV )
  {
    v32 = HDEV;
    if ( CurrentThread )
    {
      v13 = *((_BYTE *)CurrentThread + 336);
      *((_DWORD *)CurrentThread + 84) &= ~1u;
      v30 = v13;
    }
    NEEDGRELOCK::vLock((__int64)v36, (__int64)&v32);
    v14 = *(_QWORD *)(v32 + 56);
    v33 = v14;
    GreAcquireSemaphoreInternal(v14);
    GrepAcquireLockValidate<4>();
    v17 = *(_QWORD *)(W32GetSessionState(v16, v15) + 96);
    *(_QWORD *)(v17 + 24) = a1;
    *(_BYTE *)(v17 + 44) = a1 != 0LL;
    *(_DWORD *)(v17 + 36) = a3;
    *(_DWORD *)(v17 + 32) = a2;
    *(_DWORD *)(v17 + 40) = a4;
    v31 = bDontShowPointer(v17, v18);
    v21 = v31;
    if ( v31 )
    {
      SessionState = W32GetSessionState(v20, v19);
      v21 = v31;
      *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 76LL) = 1;
      if ( (a2 & 0x20) != 0 )
      {
        v7 = 1;
        LOBYTE(a2) = a2 | 0x40;
      }
    }
    v22 = *(_DWORD *)(v32 + 40);
    if ( (v22 & 0x20000) != 0 )
    {
      v24 = *(__int64 ****)(v32 + 1784);
      v25 = *v24;
      v26 = *((_DWORD *)v24 + 4);
      do
      {
        v27 = v25[6];
        if ( !v21 || (v27[264] & 0x2000) != 0 || (v27[5] & 4) != 0 || v7 )
        {
          v28 = v27[7];
          GreAcquireSemaphoreInternal(v28);
          GrepAcquireLockValidate<4>();
          vSetPointer((HDEV)v25[6], a1, a2, a3, a4);
          if ( v28 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v28);
          }
          v21 = v31;
        }
        v25 = (__int64 **)*v25;
        --v26;
      }
      while ( v26 );
      v14 = v33;
      CurrentThread = v34;
      v10 = v35;
    }
    else if ( !v21 || (*(_DWORD *)(v32 + 2112) & 0x2000) != 0 || (v22 & 4) != 0 || v7 )
    {
      vSetPointer(v12, a1, a2, a3, a4);
    }
    if ( v14 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v14);
    }
    NEEDGRELOCK::vUnlock((__int64)v36);
    if ( CurrentThread )
    {
      *((_DWORD *)CurrentThread + 84) ^= ((unsigned __int8)*((_DWORD *)CurrentThread + 84) ^ v30) & 1;
    }
  }
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v10);
}
