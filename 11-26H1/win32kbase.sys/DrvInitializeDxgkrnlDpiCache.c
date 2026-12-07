/*
 * XREFs of DrvInitializeDxgkrnlDpiCache
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvInitializeDxgkrnlDpiCache(_DWORD *a1)
{
  __int64 DxgkWin32kInterface; // rax
  unsigned int v3; // ebp
  __int64 v4; // rcx
  __int64 v5; // r14
  _ERESOURCE *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 *i; // rdi
  __int64 v10; // rax
  __int64 v11; // rax

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  v3 = (*(__int64 (**)(void))(DxgkWin32kInterface + 616))();
  v5 = *(_QWORD *)(W32GetSessionState(v4) + 88);
  if ( a1 )
  {
    *a1 = 0;
    v6 = *(_ERESOURCE **)v5;
    GreAcquireSemaphoreInternal(*(_ERESOURCE **)v5);
    GrepAcquireLockValidate<19>();
    for ( i = *(__int64 **)(v5 + 3952); i; i = (__int64 *)*i )
    {
      if ( (i[5] & 0x401) == 1 )
      {
        v10 = i[321];
        if ( v10 )
        {
          if ( v10 != -4 && (*(_DWORD *)(v10 + 160) & 0x800000) != 0 )
          {
            v11 = DxDdGetDxgkWin32kInterface(v7);
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(v11 + 624))(
                   i[321] + 240,
                   *(unsigned int *)(i[321] + 248)) != *((_DWORD *)i + 631)
              || (*((_DWORD *)i + 633) & 0x20) != 0
              && (v7 = (unsigned int)(96 * *((_DWORD *)i + 612) + 50),
                  (unsigned int)v7 / 0x64 != *(unsigned __int16 *)(v5 + 1168)) )
            {
              *a1 = 1;
              break;
            }
          }
        }
      }
    }
    if ( v6 )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)v6,
        v8);
    }
  }
  return v3;
}
