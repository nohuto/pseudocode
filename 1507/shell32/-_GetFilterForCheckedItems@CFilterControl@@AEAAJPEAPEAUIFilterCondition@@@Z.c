/*
 * XREFs of ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802B4F54
 * Callers:
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x1802B45D4 (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?DestroyCallback@?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAXP6AHPEAUIInfoBarMessage@@PEAX@Z1@Z @ 0x1800A5918 (-DestroyCallback@-$CDPA@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEA.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x1802B4C00 (-_GetCheckedCount@CFilterControl@@AEAAIXZ.c)
 *     ?_GetCheckedFilters@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x1802B4CFC (-_GetCheckedFilters@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOw.c)
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x1802B50D8 (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 *     SHCombineMultipleFilterConditions @ 0x1805217EC (SHCombineMultipleFilterConditions.c)
 */

__int64 __fastcall CFilterControl::_GetFilterForCheckedItems(CFilterControl *this, struct IFilterCondition **a2)
{
  int CheckedFilters; // esi
  int CheckedCount; // eax
  int v6; // ebx
  IUnknown *Ptr; // rax
  int v8; // r8d
  struct _DPA *v9; // rbx
  HDPA hdpa; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  CheckedFilters = 0;
  CheckedCount = CFilterControl::_GetCheckedCount(this);
  if ( !CheckedCount )
    return (unsigned int)CheckedFilters;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, CheckedCount) )
  {
    CheckedFilters = CFilterControl::_GetCheckedFilters((__int64)this, &hdpa);
    if ( CheckedFilters >= 0 )
    {
      if ( hdpa )
        v6 = *(_DWORD *)hdpa;
      else
        v6 = 0;
      ppunk = 0LL;
      if ( v6 == 1 )
      {
        Ptr = (IUnknown *)g_pfn_DPA_GetPtr(hdpa, 0LL);
        IUnknown_Set(&ppunk, Ptr);
        goto LABEL_12;
      }
      CheckedFilters = CFilterControl::_GetOrFilterName(hdpa, &hdpa, &pv);
      if ( CheckedFilters >= 0 )
      {
        CheckedFilters = SHCombineMultipleFilterConditions((_DWORD)pv, (int)this + 112, v8, v6, *((_QWORD *)hdpa + 1));
        CoTaskMemFree(pv);
LABEL_12:
        if ( CheckedFilters >= 0 )
        {
          CheckedFilters = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFilterCondition **))ppunk->lpVtbl->QueryInterface)(
                             ppunk,
                             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                             a2);
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
        }
      }
    }
    CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::DestroyCallback(&hdpa);
    goto LABEL_15;
  }
  CheckedFilters = -2147024882;
LABEL_15:
  v9 = hdpa;
  if ( hdpa && !IsProcessShutdownInProgress() )
  {
    g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)CheckedFilters;
}
