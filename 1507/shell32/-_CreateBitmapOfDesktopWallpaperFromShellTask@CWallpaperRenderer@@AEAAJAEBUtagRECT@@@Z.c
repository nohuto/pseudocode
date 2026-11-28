/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x18001C000
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x18006C444 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(
        CWallpaperRenderer *this,
        const struct tagRECT *a2)
{
  __int64 v2; // rdi
  HRESULT Instance; // ebp
  bool v5; // zf
  bool v6; // bl
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    Instance = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)v2);
    v5 = *(_BYTE *)(v2 + 56) == 0;
    *(_BYTE *)(v2 + 56) = 1;
    v6 = v5;
    *(struct tagRECT *)(v2 + 40) = *a2;
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
    if ( v6 )
    {
      Instance = CoCreateInstance(
                   &CLSID_SharedTaskScheduler,
                   0LL,
                   3u,
                   &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        v7 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = v7;
        if ( v7 )
        {
          CRunnableTask::CRunnableTask(v7, 0LL);
          v8[1] = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
          *v8 = &CPaintWallpaperBitmapTask::`vftable'{for `IRunnableTask'};
          v8[2] = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
          v8[3] = &CRegistryPackageChangeListenerTask::`vftable'{for `IObjectWithCancelEvent'};
          v8[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, void *, __int64, _DWORD))(**(_QWORD **)SecuritySet
                                                                                          + 24LL))(
                       *(_QWORD *)SecuritySet,
                       v8,
                       &unk_1806075A0,
                       -1LL,
                       0);
          (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
        }
        else
        {
          Instance = -2147024882;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Instance;
}
