/*
 * XREFs of ?CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEAPEAUIRunnableTask@@@Z @ 0x1803DFD8C
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1803E06B0 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractThumbnailTask_CreateInstance(
        const ITEMIDLIST *a1,
        struct tagSIZE a2,
        __int64 (__fastcall **a3)(LPVOID, GUID *, struct IRunnableTask **),
        int a4,
        __int64 (__fastcall **a5)(LPVOID, GUID *, struct IRunnableTask **),
        struct IRunnableTask **a6)
{
  int v10; // esi
  struct _ITEMIDLIST_RELATIVE **v11; // rax
  __int64 (__fastcall ***v12)(LPVOID, GUID *, struct IRunnableTask **); // rdi
  __int64 (__fastcall **v13)(LPVOID, GUID *, struct IRunnableTask **); // rax

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (struct _ITEMIDLIST_RELATIVE **)operator new(0x70uLL);
  v12 = (__int64 (__fastcall ***)(LPVOID, GUID *, struct IRunnableTask **))v11;
  if ( v11 )
  {
    v11[5] = (struct _ITEMIDLIST_RELATIVE *)1;
    *((_DWORD *)v11 + 12) = 0;
    v11[7] = 0LL;
    *((_DWORD *)v11 + 16) = 0;
    *v11 = (struct _ITEMIDLIST_RELATIVE *)&CExtractThumbnailTask::`vftable'{for `IRunnableTask'};
    v11[1] = (struct _ITEMIDLIST_RELATIVE *)&CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v11[2] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v11[3] = (struct _ITEMIDLIST_RELATIVE *)&CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v11[4] = (struct _ITEMIDLIST_RELATIVE *)&CFrameTask::`vftable'{for `ITestRunnableTask'};
    v11[9] = 0LL;
    v10 = SHILClone(a1, v11 + 9);
    if ( v10 >= 0 )
    {
      v12[13] = a5;
      v13 = *v12;
      v12[10] = (__int64 (__fastcall **)(LPVOID, GUID *, struct IRunnableTask **))a2;
      v12[11] = a3;
      *((_DWORD *)v12 + 24) = a4;
      v10 = (*v13)(v12, &GUID_85788d00_6807_11d0_b810_00c04fd706ec, a6);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(LPVOID, GUID *, struct IRunnableTask **)))(*v12)[2])(v12);
  }
  return (unsigned int)v10;
}
