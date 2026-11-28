/*
 * XREFs of ?CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEAPEAUIRunnableTask@@@Z @ 0x1802AD3E8
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1802AE0D0 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExtractThumbnailTask_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        struct tagSIZE a2,
        HWND a3,
        int a4,
        unsigned __int64 a5,
        struct IRunnableTask **a6)
{
  int v9; // esi
  LPVOID v10; // rax
  LPVOID v11; // rdi
  __int64 v12; // rdx

  v9 = -2147024882;
  *a6 = 0LL;
  v10 = DirectUI::HAllocAndZero((DirectUI *)0x70);
  v11 = v10;
  if ( v10 )
  {
    CRunnableTask::CRunnableTask((__int64)v10, 0);
    *((_QWORD *)v11 + 9) &= v12;
    *((_QWORD *)v11 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *(_QWORD *)v11 = &CExtractThumbnailTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v11 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v11 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v11 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)v11 + 9);
    if ( v9 >= 0 )
    {
      *((struct tagSIZE *)v11 + 10) = a2;
      *((_QWORD *)v11 + 13) = a5;
      *((_QWORD *)v11 + 11) = a3;
      *((_DWORD *)v11 + 24) = a4;
      v9 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IRunnableTask **))v11)(
             v11,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
