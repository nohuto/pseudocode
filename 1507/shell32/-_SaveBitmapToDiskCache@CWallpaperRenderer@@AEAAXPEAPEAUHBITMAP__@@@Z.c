/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006C984
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18006BBC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006C8E8 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800DB470 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x1801E8258 (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(CWallpaperRenderer *this, HBITMAP *a2)
{
  unsigned __int128 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  void *v8; // rcx
  const unsigned __int16 *v9; // r14
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbp
  int v12; // edi
  CRunnableTask *v13; // rax
  CRunnableTask *v14; // r14
  int v15; // ebp
  __int64 (__fastcall *v16)(CRunnableTask *); // rbx
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this, (unsigned int)a2) >= 0 )
  {
    *(_QWORD *)&v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( (_QWORD)v4 )
    {
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_DWORD *)(v4 + 24) = 4;
      *(_BYTE *)(v4 + 40) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      *(_QWORD *)(v5 + 8) = *a2;
      v6 = *((_QWORD *)this + 1);
      if ( v6 && *(_BYTE *)(v6 + 620) )
        *(_BYTE *)(v5 + 40) = 1;
      *a2 = 0LL;
      v7 = *((_QWORD *)this + 11);
      if ( !v7 )
        goto LABEL_30;
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
      *(_DWORD *)(v5 + 16) = *(_DWORD *)(v7 + 60);
      *(_DWORD *)(v5 + 20) = *(_DWORD *)(v7 + 64);
      *(_DWORD *)(v5 + 24) = *(_DWORD *)(v7 + 68);
      LeaveCriticalSection((LPCRITICAL_SECTION)v7);
      v9 = (const unsigned __int16 *)((char *)this + 224);
      *(_QWORD *)(v5 + 32) = *((_QWORD *)this + 4);
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      v11 = v10 + 1;
      *(_QWORD *)v5 = 0LL;
      if ( v10 + 1 < v10 )
        goto LABEL_30;
      *(_QWORD *)v5 = 0LL;
      v4 = v11 * (unsigned __int128)2uLL;
      if ( is_mul_ok(v11, 2uLL) )
      {
        v12 = CTCoAllocPolicy::Alloc(v8, SBYTE8(v4), 2 * v11, (void **)v5);
        if ( v12 < 0 )
        {
LABEL_30:
          CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v5, DWORD2(v4));
          return;
        }
        StringCchCopyNExW(*(unsigned __int16 **)v5, v10 + 1, v9, v10, 0LL, 0LL, 0x300u);
      }
      else
      {
        v12 = -2147024362;
      }
      if ( v12 < 0
        || CoCreateInstance(
             &CLSID_SharedTaskScheduler,
             0LL,
             3u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (LPVOID *)SecuritySet) < 0 )
      {
        goto LABEL_30;
      }
      v13 = (CRunnableTask *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v13;
      if ( v13 )
      {
        CRunnableTask::CRunnableTask((__int64)v13, 0);
        *((_QWORD *)v14 + 9) = v5;
        *((_QWORD *)v14 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
        *(_QWORD *)v14 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
        *((_QWORD *)v14 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
        *((_QWORD *)v14 + 3) = &CRegistryPackageChangeListenerTask::`vftable'{for `IObjectWithCancelEvent'};
        *((_QWORD *)v14 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, CRunnableTask *, void *, __int64, _DWORD))(**(_QWORD **)SecuritySet
                                                                                          + 24LL))(
                *(_QWORD *)SecuritySet,
                v14,
                &unk_1805FE618,
                -1LL,
                0);
        v16 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v14 + 16LL);
        if ( v16 == CRunnableTask::Release )
          CRunnableTask::Release(v14);
        else
          v16(v14);
      }
      else
      {
        v15 = -2147024882;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      if ( v15 < 0 && !v14 )
        goto LABEL_30;
    }
  }
}
