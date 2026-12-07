/*
 * XREFs of pProcessDfbSurfaces2
 * Callers:
 *     bDynamicProcessAllDriverRealizations
 *     pProcessDfbSurfaces
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     bDfbSurfacesMigrated
 *     EtwTraceGreLockReleaseSemaphore
 *     IsDwmActive
 *     pProcessDfbSurfacesInternal
 */

__int64 __fastcall pProcessDfbSurfaces2(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  _ERESOURCE *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  int *v13; // rbx
  __int64 v14; // r8
  struct _GRETHREAD *v15; // rax
  bool v16; // zf
  __int64 v18; // rcx
  struct _GRETHREAD *v19; // rax
  int (*v20)(void); // rax
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, __int64); // rax
  __int64 v23; // r8
  int v24; // eax
  int v25; // ebx
  struct _GRETHREAD *v26; // rax
  struct _GRETHREAD *v27; // rax
  int (*v28)(void); // rax
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64); // rax

  v9 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(a1) + 88) + 520LL);
  GreAcquireSemaphoreInternal(v9);
  GrepAcquireLockValidate<7>();
  if ( a3 && !(unsigned int)IsDwmActive(v10) )
  {
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(a1 + 116) & 1) == 0 )
  {
    goto LABEL_8;
  }
  v12 = *(_QWORD *)(a1 + 48);
  if ( _bittest((const signed __int32 *)(v12 + 2112), 0x10u)
    && a5
    && _bittest((const signed __int32 *)(a5 + 2112), 0x10u) )
  {
    if ( _bittest((const signed __int32 *)(v12 + 40), 0x11u) && _bittest((const signed __int32 *)(a5 + 40), 0x11u) )
    {
      v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 24) + 720LL);
      if ( v20 && v20() >= 0 )
      {
        v22 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 24) + 728LL);
        if ( v22 )
        {
          v24 = v22((a1 + 24) & -(__int64)(a1 != 0), a5);
LABEL_28:
          v25 = v24;
LABEL_29:
          if ( v9 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", (__int64)v9, v23);
            v26 = GreGetCurrentThreadCrossSessionCheck();
            if ( v26 )
            {
              v16 = (*((_BYTE *)v26 + 15))-- == 1;
              if ( v16 )
              {
                *(_QWORD *)v26 &= ~0x80uLL;
              }
            }
            GreReleaseSemaphoreSharedInternal(v9);
          }
          return v25;
        }
        goto LABEL_42;
      }
      goto LABEL_36;
    }
    bDfbSurfacesMigrated(a5, a1);
    goto LABEL_8;
  }
  if ( _bittest((const signed __int32 *)(v12 + 40), 0x11u)
    || (v18 = *(_QWORD *)(v12 + 24), !_bittest((const signed __int32 *)(v18 + 40), 0x11u)) )
  {
LABEL_8:
    v13 = pProcessDfbSurfacesInternal((struct SURFACE *)a1, a2);
    if ( v9 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", (__int64)v9, v14);
      v15 = GreGetCurrentThreadCrossSessionCheck();
      if ( v15 )
      {
        v16 = (*((_BYTE *)v15 + 15))-- == 1;
        if ( v16 )
        {
          *(_QWORD *)v15 &= ~0x80uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v9);
    }
    return (__int64)v13;
  }
  if ( !a4 )
  {
    v28 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 24) + 704LL);
    if ( v28 && v28() >= 0 )
    {
      v30 = *(_QWORD *)(a1 + 144);
      v31 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 24) + 712LL);
      if ( v31 )
      {
        v24 = v31(v30);
        goto LABEL_28;
      }
LABEL_42:
      v25 = 0;
      goto LABEL_29;
    }
LABEL_36:
    if ( v9 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", (__int64)v9, v11);
      v27 = GreGetCurrentThreadCrossSessionCheck();
      if ( v27 )
      {
        v16 = (*((_BYTE *)v27 + 15))-- == 1;
        if ( v16 )
        {
          *(_QWORD *)v27 &= ~0x80uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v9);
    }
    return 0LL;
  }
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", (__int64)v9, v11);
    v19 = GreGetCurrentThreadCrossSessionCheck();
    if ( v19 )
    {
      v16 = (*((_BYTE *)v19 + 15))-- == 1;
      if ( v16 )
      {
        *(_QWORD *)v19 &= ~0x80uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v9);
  }
  return 1LL;
}
