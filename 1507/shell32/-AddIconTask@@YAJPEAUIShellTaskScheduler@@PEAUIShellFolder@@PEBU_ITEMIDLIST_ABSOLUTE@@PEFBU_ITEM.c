/*
 * XREFs of ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z @ 0x180552758
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18054C880 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CIconTask@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@P6AXPEAXII@Z1I@Z @ 0x18055264C (--0CIconTask@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@P6AXPEAXII@Z1I@Z.c)
 */

__int64 __fastcall AddIconTask(
        struct IShellTaskScheduler *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        void (*a5)(void *, unsigned int, unsigned int),
        void *a6,
        unsigned int a7)
{
  LPITEMIDLIST v9; // rax
  struct _ITEMIDLIST_ABSOLUTE *v10; // rdi
  unsigned int v11; // ebp
  CIconTask *v12; // rax
  void (*v13)(void *, unsigned int, unsigned int); // r8
  CIconTask *v14; // rsi

  if ( !a1 )
    return 2147942487LL;
  if ( a2 )
    v9 = ILCombine(a3, a4);
  else
    v9 = ILClone(a4);
  v10 = (struct _ITEMIDLIST_ABSOLUTE *)v9;
  v11 = -2147024882;
  v12 = (CIconTask *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  if ( v12 )
    v14 = CIconTask::CIconTask(v12, v10, v13, a6, a7);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v11 = ((__int64 (__fastcall *)(struct IShellTaskScheduler *, CIconTask *, void *, __int64, int))a1->lpVtbl->AddTask)(
            a1,
            v14,
            &unk_1806B06E0,
            -1LL,
            0x10000000);
    v10 = 0LL;
    (*(void (__fastcall **)(CIconTask *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  CoTaskMemFree(v10);
  return v11;
}
