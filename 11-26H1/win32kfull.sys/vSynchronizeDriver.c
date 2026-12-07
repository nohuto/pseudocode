/*
 * XREFs of ?vSynchronizeDriver@@YAXK@Z
 * Callers:
 *     ?GreSynchronizeTimer@@YAXPEAXI_K_J@Z
 *     GreFlush
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??$GrepReleaseLockValidate@$01@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall vSynchronizeDriver(__int64 a1, __int64 a2)
{
  int v2; // edi
  Gre::Base *v3; // rcx
  __int64 v4; // rbp
  struct Gre::Base::SESSION_GLOBALS *v5; // r15
  __int64 v6; // r14
  __int64 i; // rcx
  __int64 v8; // rbx
  struct _GRETHREAD *v9; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // r9
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF

  v2 = a1;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( v2 == 64 )
  {
    if ( *(_DWORD *)(v4 + 4712) == -1 )
    {
      return;
    }
  }
  else if ( v2 != 128 || *(_QWORD *)(v4 + 4720) == -1LL )
  {
    return;
  }
  v5 = Gre::Base::Globals(v3);
  v6 = *(_QWORD *)v5 + 624LL;
  GreAcquireSemaphoreSharedInternal(v6);
  GrepAcquireLockValidate<1>();
  for ( i = 0LL; ; i = v13 )
  {
    v12 = hdevEnumerateDisplayOnly(i);
    v13 = v12;
    if ( !v12 )
    {
      break;
    }
    v17 = v12;
    if ( (v2 & *(_DWORD *)(v12 + 2112)) != 0 )
    {
      if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v17) )
      {
        v14 = *(_QWORD *)v5;
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreLock", *(_QWORD *)v5 + 1144LL, 0LL);
        GreAcquireSemaphoreInternal(v14 + 1144);
        GrepAcquireLockValidate<2>();
        v15 = *(_QWORD *)(v17 + 48);
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"DevLock", v15, 0LL);
        GreAcquireSemaphoreInternal(v15);
        GrepAcquireLockValidate<8>();
      }
      if ( (v2 & *(_DWORD *)(v17 + 2112)) != 0 && (*(_DWORD *)(v17 + 40) & 0x400) == 0 )
      {
        v16 = 0LL;
        if ( v2 == 64 )
        {
          if ( *(_DWORD *)(v4 + 4712) != -1 )
          {
            v16 = 2LL;
          }
        }
        else
        {
          v16 = *(_QWORD *)(v4 + 4720) != -1LL;
        }
        PDEVOBJ::vSync(
          (__int64)&v17,
          (*(_QWORD *)(v17 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v17 + 2544) != 0LL),
          0LL,
          v16);
      }
      if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v17) )
      {
        v8 = *(_QWORD *)(v17 + 48);
        EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v8);
        v9 = GreGetCurrentThreadCrossSessionCheck();
        if ( v9 )
        {
          if ( (*((_BYTE *)v9 + 16))-- == 1 )
          {
            *(_QWORD *)v9 &= ~0x100uLL;
          }
          if ( !*(_QWORD *)v9 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v8);
        v11 = *(_QWORD *)v5;
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", *(_QWORD *)v5 + 1144LL);
        GrepReleaseLockValidate<2>();
        GreReleaseSemaphoreExclusiveInternal(v11 + 1144);
      }
    }
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v6);
  GrepReleaseLockValidate<1>();
  GreReleaseSemaphoreSharedInternal(v6);
}
