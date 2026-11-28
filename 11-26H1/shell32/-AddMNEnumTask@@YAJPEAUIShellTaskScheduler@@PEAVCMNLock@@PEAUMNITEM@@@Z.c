/*
 * XREFs of ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x180577F2C
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180573670 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18005E16C (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddMNEnumTask(struct IShellTaskScheduler *a1, struct CMNLock *a2, struct MNITEM *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // eax
  struct IUnknown *v9; // r8
  const ITEMIDLIST *v10; // rdi
  int v11; // edi

  v6 = operator new(0x70uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[12] = 3;
    *((_QWORD *)v6 + 5) = 1LL;
    *((_QWORD *)v6 + 7) = 0LL;
    v6[16] = 0;
    *(_QWORD *)v6 = &CMNEnumTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v6 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v6 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v6 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v6 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    v8 = *(_DWORD *)a3;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 12) = 0LL;
    v7[26] = v8;
    v7[27] = *((_DWORD *)a3 + 1);
    *((_QWORD *)v7 + 9) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2 + 26, 1u);
    v9 = (struct IUnknown *)*((_QWORD *)a3 + 2);
    v10 = (const ITEMIDLIST *)*((_QWORD *)a3 + 1);
    if ( v9 )
      CMarshaledInterface::Marshal((__int64 *)v7 + 12, &GUID_00000000_0000_0000_c000_000000000046, v9, 1);
    v11 = SHILClone(v10, (struct _ITEMIDLIST_RELATIVE **)v7 + 11);
    if ( v11 >= 0 )
      v11 = ((__int64 (__fastcall *)(struct IShellTaskScheduler *, _DWORD *, void *, __int64, int))a1->lpVtbl->AddTask)(
              a1,
              v7,
              &TASKID_BackgroundMNEnum,
              -1LL,
              0x10000000);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
