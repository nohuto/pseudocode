/*
 * XREFs of ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z @ 0x18041B4C8
 * Callers:
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18046CDEC (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x18041B2B0 (-DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2.c)
 *     ?_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x18041B844 (-_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFold.c)
 */

__int64 __fastcall IItemFilter_DoesItemMatchFilter(
        struct IItemFilter *a1,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IShellFolder2 *a4,
        struct IViewStateInfo *a5,
        struct IQueryContinue *a6,
        char a7)
{
  struct IViewStateInfo *v7; // rdi
  unsigned int matched; // esi
  struct IFilterCondition *v14; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-60h] BYREF

  v7 = a5;
  matched = 1;
  if ( (a7 & 1) == 0 || (matched = _DoesItemMatchIDListFilters(a1, a2, a3, a4, a5, a6)) != 0 )
  {
    if ( (a7 & 2) != 0
      && (*(int (__fastcall **)(struct IItemFilter *, __int64, struct IFilterCondition **))(*(_QWORD *)a1 + 32LL))(
           a1,
           1LL,
           &v14) >= 0 )
    {
      matched = DoesItemMatchFilter(a2, a3, v14, a4, (__int64)a5, a6);
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v14 + 16LL))(v14);
      v7 = a5;
    }
    if ( matched )
    {
      if ( (a7 & 4) != 0
        && (*(int (__fastcall **)(struct IItemFilter *, struct IFilterCondition **))(*(_QWORD *)a1 + 48LL))(a1, &v14) >= 0 )
      {
        matched = DoesItemMatchFilter(a2, a3, v14, a4, (__int64)v7, a6);
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( matched
        && (a7 & 8) != 0
        && (*(int (__fastcall **)(struct IItemFilter *, _BYTE *, struct IFilterCondition **))(*(_QWORD *)a1 + 56LL))(
             a1,
             v15,
             &v14) >= 0
        && v14 )
      {
        matched = DoesItemMatchFilter(a2, a3, v14, a4, (__int64)a5, a6);
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return matched;
}
