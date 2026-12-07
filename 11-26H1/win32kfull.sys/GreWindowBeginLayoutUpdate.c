/*
 * XREFs of GreWindowBeginLayoutUpdate
 * Callers:
 *     EditionWindowBeginLayoutForDCompk
 *     NtUserBeginLayoutUpdate
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     IsDwmActive
 */

__int64 __fastcall GreWindowBeginLayoutUpdate(Gre::Base *a1)
{
  unsigned int v2; // ebx
  struct Gre::Base::SESSION_GLOBALS *v3; // rdi
  __int64 v4; // rsi
  Gre::Base *v5; // rcx
  __int64 v6; // rdi
  Gre::Base *v7; // rcx
  __int64 v8; // rbp
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  int v14; // eax
  _OWORD v15[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h]

  v2 = 0;
  v3 = Gre::Base::Globals(a1);
  v4 = *(_QWORD *)v3 + 1144LL;
  GreAcquireSemaphoreInternal(v4);
  GrepAcquireLockValidate<2>();
  if ( IsDwmActive(v5) )
  {
    v6 = *(_QWORD *)v3 + 520LL;
    GreAcquireSemaphoreInternal(v6);
    GrepAcquireLockValidate<7>();
    if ( IsDwmActive(v7) )
    {
      memset(v15, 0, sizeof(v15));
      PushThreadGuardedObject(
        (__int64)v15,
        (__int64)v15,
        (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
      v16 = 0LL;
      v8 = DWMSPRITEREF::hspLookupWindow(a1);
      v10 = Gre::Base::Globals(v9);
      if ( v8 )
      {
        LOBYTE(v11) = 15;
        v12 = HmgLock((__int64)v10, v8, v11, 0LL);
        v16 = v12;
      }
      else
      {
        v12 = v16;
      }
      if ( v12 )
      {
        v2 = 1;
        if ( *(int *)(v12 + 124) >= 1 )
        {
          v14 = *(_DWORD *)(v12 + 128);
          if ( v14 > 0 )
          {
            *(_DWORD *)(v12 + 128) = v14 + 1;
            v12 = v16;
          }
        }
        if ( v12 )
        {
          _InterlockedDecrement16((volatile signed __int16 *)(v12 + 12));
        }
      }
      v16 = 0LL;
      PopThreadGuardedObject((__int64)v15);
    }
    if ( v6 )
    {
      GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v6);
    }
  }
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v4);
  }
  return v2;
}
