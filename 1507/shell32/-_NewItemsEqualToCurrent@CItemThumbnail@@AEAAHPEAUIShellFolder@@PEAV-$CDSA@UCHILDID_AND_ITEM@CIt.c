/*
 * XREFs of ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1802AF95C
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802AE9E0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     SHCompareIDs @ 0x1800C90D0 (SHCompareIDs.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemThumbnail::_NewItemsEqualToCurrent(__int64 a1, IUnknown *a2, HDSA *a3)
{
  int *v3; // rax
  int v4; // r15d
  unsigned int v8; // r14d
  int v9; // esi
  int v10; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  _QWORD **ItemPtr; // rax
  _QWORD *v13; // rax
  unsigned __int16 *v15; // [rsp+30h] [rbp-39h]
  unsigned __int16 *v16; // [rsp+38h] [rbp-31h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h] BYREF
  VARIANT var2; // [rsp+50h] [rbp-19h] BYREF
  VARIANT var1; // [rsp+68h] [rbp-1h] BYREF

  v3 = *(int **)(a1 + 80);
  v4 = 0;
  v8 = 0;
  if ( v3 )
    v9 = *v3;
  else
    v9 = 0;
  if ( *a3 )
    v10 = *(_DWORD *)*a3;
  else
    v10 = 0;
  if ( v10 == v9 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    if ( ILIsEqual(ppidl, *(LPCITEMIDLIST *)(a1 + 64)) )
    {
      lpVtbl = a2->lpVtbl;
      v18 = 0LL;
      if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             a2,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v18) >= 0
        && v9 > 0 )
      {
        do
        {
          ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 80), v4);
          v15 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
          v13 = g_pfn_DSA_GetItemPtr(*a3, v4);
          v8 = 0;
          v16 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 24LL))(*v13);
          if ( (unsigned int)SHCompareIDs(v18, 0x10000000LL, v15, v16, 0LL) )
            break;
          memset(&var1, 0, sizeof(var1));
          if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)v18
                                                                                                  + 136LL))(
                 v18,
                 v15,
                 &PKEY_DateModified,
                 &var1) < 0 )
            break;
          memset(&var2, 0, sizeof(var2));
          if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)v18
                                                                                                  + 136LL))(
                 v18,
                 v16,
                 &PKEY_DateModified,
                 &var2) >= 0 )
          {
            LOBYTE(v8) = VariantCompare(&var1, &var2) == 0;
            VariantClear(&var2);
          }
          VariantClear(&var1);
          if ( !v8 )
            break;
          ++v4;
        }
        while ( v4 < v9 );
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
    }
    CoTaskMemFree(ppidl);
  }
  return v8;
}
