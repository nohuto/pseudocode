/*
 * XREFs of ?DestroyClassBrush@@YAXAEBV?$SmartObjStackRef@UtagCLS@@@@@Z
 * Callers:
 *     DestroyClass
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall DestroyClassBrush(__int64 ***a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rdi
  struct tagTHREADINFO *v4; // rax
  __int64 *v5; // rdx
  __int64 i; // r14
  __int64 *v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // rbx
  __int64 j; // rdx
  __int64 **v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v3 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
  }
  v4 = PtiCurrent();
  v12 = (__int64 **)gSmartObjNullRef;
  v13 = *((_QWORD *)v4 + 216);
  *((_QWORD *)v4 + 216) = &v13;
  if ( *(_QWORD *)((**a1)[1] + 72) > 0x1FuLL )
  {
    for ( i = 0LL; (unsigned int)i < 0x1F; i = (unsigned int)(i + 1) )
    {
      v7 = **a1;
      v8 = *(_QWORD *)(v7[1] + 72);
      if ( v8 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v5) + 21040) + 8 * i + 4696) )
      {
        return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v12, (__int64)v5);
      }
    }
    SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v12, *(_QWORD *)(v3 + 376));
    while ( *v12 )
    {
      if ( *v12 != **a1 )
      {
        v5 = *v12;
        if ( *(_QWORD *)((*v12)[1] + 72) == *(_QWORD *)((**a1)[1] + 72) )
        {
          return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v12, (__int64)v5);
        }
      }
      v10 = **v12;
      if ( (__int64 *)v10 != *v12 )
      {
        SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v12);
        if ( v10 )
        {
          v12 = *(__int64 ***)(v10 + 128);
          ++*((_DWORD *)v12 + 2);
        }
        else
        {
          v12 = (__int64 **)gSmartObjNullRef;
        }
      }
    }
    for ( j = *(_QWORD *)(v3 + 368); ; j = **v12 )
    {
      SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v12, j);
      if ( !*v12 )
      {
        break;
      }
      if ( *v12 != **a1 )
      {
        v5 = *v12;
        if ( *(_QWORD *)((*v12)[1] + 72) == *(_QWORD *)((**a1)[1] + 72) )
        {
          return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v12, (__int64)v5);
        }
      }
    }
    GreDeleteObject(*(_QWORD *)((**a1)[1] + 72));
  }
  return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v12, (__int64)v5);
}
