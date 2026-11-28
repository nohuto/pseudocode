/*
 * XREFs of ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1802AEE2C
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802AE9E0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x18008C7E4 (GetParentAndChildIDListFromItem.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CChildId_CreateInstanceEx @ 0x180128888 (CChildId_CreateInstanceEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DestroyCallback@?$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@CItemThumbnail@@PEAX@Z1@Z @ 0x1802AD774 (-DestroyCallback@-$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@C.c)
 *     GetCachedItemFromShellItem @ 0x1804FD078 (GetCachedItemFromShellItem.c)
 */

__int64 __fastcall CItemThumbnail::_CreateChildIdArray(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        struct _DSA **a4,
        __int64 *a5)
{
  int ParentAndChildIDListFromItem; // esi
  int v9; // edx
  HDSA v10; // rax
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  struct _DSA *v15; // rcx
  void *v17; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  void *pitem; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h]
  unsigned int v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 56))(a2, &v21);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v9 = v21;
    if ( v21 >= a3 )
      v9 = a3;
    v21 = v9;
    if ( v9 )
    {
      v10 = g_pfn_DSA_Create(16, v9);
      *a4 = v10;
      if ( v10 )
      {
        ParentAndChildIDListFromItem = 0;
        v11 = 0;
        do
        {
          if ( v11 >= v21 )
            break;
          v12 = *a2;
          v23 = 0LL;
          v24 = 0LL;
          v22 = 0LL;
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v12 + 64))(
                                           a2,
                                           v11,
                                           &v22);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                             v22,
                                             (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                             &v23,
                                             &pv);
            if ( ParentAndChildIDListFromItem >= 0 )
              GetCachedItemFromShellItem(v22, v13, &v24);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v22);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CChildId_CreateInstanceEx(&pv, v14, &v17);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v15 = *a4;
              pitem = v17;
              v20 = v24;
              if ( DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) == -1 )
              {
                ParentAndChildIDListFromItem = -2147024882;
              }
              else
              {
                ParentAndChildIDListFromItem = 0;
                (*(void (__fastcall **)(void *))(*(_QWORD *)pitem + 8LL))(pitem);
                if ( v20 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
                if ( !*a5 )
                  ParentAndChildIDListFromItem = (**v23)(v23, &GUID_000214e6_0000_0000_c000_000000000046, a5);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
            }
            CoTaskMemFree(pv);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v23);
          ++v11;
        }
        while ( ParentAndChildIDListFromItem >= 0 );
        if ( ParentAndChildIDListFromItem < 0 )
        {
          SafeRelease<IUpdatableItemSet>(a5);
          CDSA_Base<CItemThumbnail::CHILDID_AND_ITEM>::DestroyCallback(a4);
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
