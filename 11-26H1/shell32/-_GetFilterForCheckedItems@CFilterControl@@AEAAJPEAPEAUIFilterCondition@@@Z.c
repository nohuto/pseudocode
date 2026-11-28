/*
 * XREFs of ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18045E138
 * Callers:
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x18045D9AC (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x180036878 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ @ 0x18017E478 (--1-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180195D1C (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18045D5B0 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x18045DE28 (-_GetCheckedCount@CFilterControl@@AEAAIXZ.c)
 *     ?_GetCheckedFilters@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x18045DF10 (-_GetCheckedFilters@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOw.c)
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x18045E2A0 (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterControl::_GetFilterForCheckedItems(CFilterControl *this, struct IFilterCondition **a2)
{
  int CheckedFilters; // edi
  int CheckedCount; // eax
  __int64 v6; // rcx
  HDPA v7; // rbx
  unsigned int v8; // esi
  IUnknown *Ptr; // rax
  enum tagCONDITION_TYPE v10; // r8d
  const struct _GUID *v12; // [rsp+28h] [rbp-38h]
  HDPA hdpa; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  CheckedFilters = 0;
  CheckedCount = CFilterControl::_GetCheckedCount(this);
  if ( CheckedCount )
  {
    hdpa = 0LL;
    if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, CheckedCount) )
    {
      CheckedFilters = -2147024882;
LABEL_13:
      CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>(&hdpa);
      return (unsigned int)CheckedFilters;
    }
    CheckedFilters = CFilterControl::_GetCheckedFilters((__int64)this, &hdpa);
    if ( CheckedFilters < 0 )
    {
LABEL_12:
      CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
      goto LABEL_13;
    }
    v7 = hdpa;
    if ( hdpa )
    {
      v8 = *(_DWORD *)hdpa;
      ppunk = 0LL;
      if ( v8 == 1 )
      {
        Ptr = (IUnknown *)DPA_GetPtr(hdpa, 0LL);
        IUnknown_Set(&ppunk, Ptr);
LABEL_11:
        CheckedFilters = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFilterCondition **))ppunk->lpVtbl->QueryInterface)(
                           ppunk,
                           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                           a2);
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
        goto LABEL_12;
      }
    }
    else
    {
      v8 = 0;
      ppunk = 0LL;
    }
    pv = 0LL;
    CheckedFilters = CFilterControl::_GetOrFilterName(v6, &hdpa, &pv);
    if ( CheckedFilters < 0 )
      goto LABEL_12;
    CheckedFilters = SHCombineMultipleFilterConditions(
                       (const unsigned __int16 *)pv,
                       (const struct _tagpropertykey *)((char *)this + 112),
                       v10,
                       v8,
                       *((struct IFilterCondition ***)v7 + 1),
                       v12,
                       (void **)&ppunk);
    CoTaskMemFree(pv);
    if ( CheckedFilters < 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  return (unsigned int)CheckedFilters;
}
