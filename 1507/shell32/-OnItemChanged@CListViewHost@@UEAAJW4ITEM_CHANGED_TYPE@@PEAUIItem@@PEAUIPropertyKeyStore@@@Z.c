/*
 * XREFs of ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18003CF80
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18003C680 (-OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x18001D9A4 (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18003D0F0 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     SHIsSameObject @ 0x180060F8C (SHIsSameObject.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800BA134 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18041CA30 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1804219F0 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 */

__int64 __fastcall CListViewHost::OnItemChanged(__int64 a1, int a2, struct IItem *a3)
{
  unsigned int v3; // r12d
  __int64 v5; // r14
  BOOL v6; // ebx
  __int64 v7; // r13
  __int64 v8; // rdi
  unsigned int v9; // esi
  __int64 v11; // rsi
  unsigned int *v12; // rax
  unsigned int v13; // eax
  CViewGroup **ItemPtr; // rax
  CViewGroup *v15; // rbx
  unsigned int ItemCountCached; // eax
  unsigned int v17; // r13d
  unsigned int v18; // r12d
  int v19; // r14d
  int v20; // eax
  struct IListControlHost *v21; // rbx
  __int64 v22; // rsi
  _BOOL8 IsSelected; // rdi
  unsigned int v24; // [rsp+30h] [rbp-49h]
  int v25; // [rsp+34h] [rbp-45h]
  CViewGroup *v26; // [rsp+40h] [rbp-39h]
  int v27; // [rsp+48h] [rbp-31h] BYREF
  BOOL pfRet; // [rsp+4Ch] [rbp-2Dh] BYREF
  struct IListControlHost *v29; // [rsp+50h] [rbp-29h] BYREF
  struct IItem *v30; // [rsp+58h] [rbp-21h] BYREF
  BOOL v31; // [rsp+60h] [rbp-19h] BYREF
  __int64 v32; // [rsp+68h] [rbp-11h] BYREF
  int v33; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v34; // [rsp+78h] [rbp-1h] BYREF
  PROPVARIANT propvarIn; // [rsp+80h] [rbp+7h] BYREF

  v3 = 0;
  LODWORD(v29) = a2;
  v5 = a1;
  v32 = a1;
  if ( *(_DWORD *)(a1 + 216) )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    (*(void (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, BOOL *))(*(_QWORD *)a3 + 24LL))(
      a3,
      1LL,
      &PKEY_IsGroup,
      &propvarIn,
      &v31);
    PropVariantToBoolean(&propvarIn, &pfRet);
    v6 = !pfRet;
    PropVariantClear(&propvarIn);
    if ( v6 )
    {
      if ( *(_QWORD *)(v5 + 296)
        && ((unsigned int)SHIsSameObject(a3)
         || (*(int (__fastcall **)(struct IItem *, _QWORD, int *))(*(_QWORD *)a3 + 48LL))(
              a3,
              *(_QWORD *)(v5 + 296),
              &v33) >= 0
         && !v33) )
      {
        CListViewHost::_OnInfoTipReady((CListViewHost *)(v5 - 96), a3, *(const unsigned __int16 **)(v5 + 304));
        SafeRelease<IShellFolder3>(v5 + 296);
        CoTaskMemFree(*(LPVOID *)(v5 + 304));
        *(_QWORD *)(v5 + 304) = 0LL;
      }
      v27 = -1;
      v7 = v5 - 96;
      v8 = *(_QWORD *)(v5 - 96 + 328);
      if ( v8 )
      {
        if ( (*(_DWORD *)(v7 + 280) & 0x800) != 0 )
        {
          v11 = *(_QWORD *)(v7 + 440);
          if ( v11 )
          {
            (*(void (__fastcall **)(_QWORD, struct IItem *, int *))(*(_QWORD *)v11 + 40LL))(
              *(_QWORD *)(v7 + 440),
              a3,
              &v27);
            v9 = v27;
          }
          else if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct IItem *, unsigned int *))(*(_QWORD *)v8 + 80LL))(
                      *(_QWORD *)(v5 - 96 + 328),
                      0LL,
                      a3,
                      &v34) < 0 )
          {
            v12 = *(unsigned int **)(v7 + 176);
            v25 = 0;
            if ( v12 )
              v13 = *v12;
            else
              v13 = 0;
            v9 = v27;
            pfRet = v13;
            v24 = 0;
            do
            {
              if ( v3 >= v13 )
                break;
              ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*(HDSA *)(v7 + 176), v3);
              v15 = *ItemPtr;
              v26 = *ItemPtr;
              ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
              v9 = v27;
              if ( v27 == -1 )
              {
                v17 = 0;
                v18 = ItemCountCached;
                v19 = v25;
                do
                {
                  if ( v17 >= v18 )
                    break;
                  v30 = 0LL;
                  if ( (int)CViewGroup::GetItem(v15, v17, &v30) >= 0 )
                  {
                    v15 = v26;
                    if ( (*(int (__fastcall **)(struct IItem *, struct IItem *, BOOL *))(*(_QWORD *)v30 + 48LL))(
                           v30,
                           a3,
                           &v31) >= 0 )
                    {
                      v20 = v27;
                      if ( !v31 )
                        v20 = v19;
                      v27 = v20;
                    }
                  }
                  ++v19;
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v30);
                  v9 = v27;
                  ++v17;
                }
                while ( v27 == -1 );
                v3 = v24;
                v25 = v19;
                v5 = v32;
                v7 = v32 - 96;
              }
              v13 = pfRet;
              v24 = ++v3;
            }
            while ( v9 == -1 );
          }
          else
          {
            v9 = v34;
          }
        }
        else
        {
          v9 = v27;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct IItem *, __int64 *))(*(_QWORD *)v8 + 80LL))(
                 *(_QWORD *)(v5 - 96 + 328),
                 0LL,
                 a3,
                 &v32) >= 0 )
            v9 = v32;
        }
        if ( v9 != -1 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v7 + 304) + 408LL))(
            *(_QWORD *)(v7 + 304),
            v9,
            v9);
      }
      if ( ((unsigned __int8)v29 & 2) != 0 )
      {
        v29 = 0LL;
        if ( CListViewHost::_GetHost((CListViewHost *)v7, &v29) >= 0 )
        {
          v21 = v29;
          v22 = *(_QWORD *)v29;
          IsSelected = CSelectionManager::IsSelected(*(CSelectionManager **)(v5 + 192), a3);
          (*(void (__fastcall **)(struct IListControlHost *, _BOOL8))(v22 + 168))(v21, IsSelected);
          (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v29 + 240LL))(v29);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
      }
    }
  }
  else
  {
    CListViewHost::_UpdateListViewItemCount(a1 - 96, *(unsigned int *)(a1 + 224), 2LL);
  }
  return 0LL;
}
