/*
 * XREFs of GreHidePointer
 * Callers:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreHidePointerInternal@@YAXAEAVPDEVOBJ@@@Z
 *     GreMovePointer
 *     GreSetPointer
 *     GreUpdatePointerState
 */

__int64 __fastcall GreHidePointer(Gre::Base *a1)
{
  unsigned int v1; // esi
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  unsigned int v3; // edi
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned int updated; // ebp
  __int64 v8; // rsi
  struct _CURSINFO *v9; // rcx
  int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  __int64 HDEV; // [rsp+48h] [rbp+10h] BYREF
  char v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v1 = (unsigned int)a1;
  v2 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v15, v2);
  v3 = 0;
  HDEV = UserGetHDEV();
  if ( HDEV )
  {
    NEEDGRELOCK::vLock((__int64)&v14, (__int64)&HDEV);
    v5 = *(_QWORD *)(HDEV + 56);
    GreAcquireSemaphoreInternal(v5);
    GrepAcquireLockValidate<4>();
    updated = GreUpdatePointerState(v1);
    if ( updated )
    {
      if ( v1 )
      {
        GreHidePointerInternal((struct PDEVOBJ *)&HDEV);
      }
      else
      {
        v8 = *(_QWORD *)(W32GetSessionState(v6) + 96);
        if ( *(_DWORD *)(v8 + 76) )
        {
          if ( *(_BYTE *)(v8 + 44) )
          {
            v9 = *(struct _CURSINFO **)(v8 + 24);
            v10 = *(_DWORD *)(v8 + 32);
            v11 = *(_DWORD *)(v8 + 36);
            v12 = *(_DWORD *)(v8 + 40);
          }
          else
          {
            v9 = 0LL;
            v10 = 0;
            v11 = 0;
            v12 = 0;
          }
          GreSetPointer(v9, v10, v11, v12);
          *(_DWORD *)(v8 + 76) = 0;
        }
        if ( *(_DWORD *)(v8 + 80) )
        {
          GreMovePointer(HDEV, *(unsigned int *)(v8 + 56), *(_DWORD *)(v8 + 60), *(_DWORD *)(v8 + 64));
          *(_DWORD *)(v8 + 80) = 0;
        }
      }
    }
    if ( v5 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v5);
    }
    NEEDGRELOCK::vUnlock((__int64)&v14);
    v3 = updated;
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v15);
  return v3;
}
