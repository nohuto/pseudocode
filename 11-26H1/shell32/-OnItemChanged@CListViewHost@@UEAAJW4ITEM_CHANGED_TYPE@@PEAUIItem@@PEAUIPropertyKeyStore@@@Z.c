/*
 * XREFs of ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800FA660
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006B2D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1800A8518 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x1802408B0 (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::OnItemChanged(__int64 a1, char a2, struct IItem *a3)
{
  char v4; // r15
  __int64 v5; // rsi
  BOOL v6; // ebx
  struct IItem *v8; // rbx
  __int64 i; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // r9
  __int64 v13; // rdi
  void (__fastcall *v14)(__int64, _QWORD); // rbx
  unsigned int IsSelected; // eax
  int v16; // ebx
  int v17; // r15d
  unsigned int *v18; // rax
  unsigned int v19; // r12d
  unsigned int v20; // ebx
  CViewGroup **ItemPtr; // rax
  CViewGroup *v22; // r13
  unsigned int ItemCountCached; // eax
  unsigned int v24; // edi
  unsigned int v25; // esi
  __int64 v26; // r9
  __int64 v29; // [rsp+40h] [rbp-29h] BYREF
  BOOL pfRet[2]; // [rsp+48h] [rbp-21h] BYREF
  int v31; // [rsp+50h] [rbp-19h] BYREF
  __int64 v32; // [rsp+58h] [rbp-11h] BYREF
  struct IItem *v33; // [rsp+60h] [rbp-9h] BYREF
  PROPVARIANT propvarIn; // [rsp+68h] [rbp-1h] BYREF

  v4 = a2;
  v5 = a1;
  if ( !*(_DWORD *)(a1 + 824) )
  {
    CListViewHost::_UpdateListViewItemCount(a1 - 96, *(_DWORD *)(a1 + 832), 2);
    return 0LL;
  }
  pfRet[0] = 0;
  LODWORD(v29) = 0;
  memset(&propvarIn, 0, sizeof(propvarIn));
  (*(void (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, __int64 *))(*(_QWORD *)a3 + 24LL))(
    a3,
    1LL,
    &PKEY_IsGroup,
    &propvarIn,
    &v29);
  PropVariantToBoolean(&propvarIn, pfRet);
  v6 = !pfRet[0];
  PropVariantClear(&propvarIn);
  if ( v6 )
  {
    v31 = 0;
    v8 = *(struct IItem **)(v5 + 976);
    if ( v8 )
    {
      if ( a3 == v8 )
        goto LABEL_27;
      *(_QWORD *)pfRet = 0LL;
      v29 = 0LL;
      if ( (**(int (__fastcall ***)(struct IItem *, GUID *, BOOL *))a3)(
             a3,
             &GUID_00000000_0000_0000_c000_000000000046,
             pfRet) >= 0 )
      {
        v16 = (**(__int64 (__fastcall ***)(struct IItem *, GUID *, __int64 *))v8)(
                v8,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v29);
        if ( v16 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pfRet + 16LL))(*(_QWORD *)pfRet);
        if ( v16 >= 0 && *(_QWORD *)pfRet == v29 )
          goto LABEL_27;
      }
      if ( (*(int (__fastcall **)(struct IItem *, _QWORD, int *))(*(_QWORD *)a3 + 48LL))(
             a3,
             *(_QWORD *)(v5 + 976),
             &v31) >= 0
        && !v31 )
      {
LABEL_27:
        CListViewHost::_OnInfoTipReady((CListViewHost *)(v5 - 96), a3, *(const unsigned __int16 **)(v5 + 984));
      }
    }
    i = 0xFFFFFFFFLL;
    pfRet[0] = -1;
    v10 = *(_QWORD *)(v5 + 840);
    if ( !v10 )
      goto LABEL_9;
    if ( (*(_DWORD *)(v5 + 792) & 0x200) != 0 )
    {
      v26 = *(_QWORD *)(v5 + 1024);
      if ( !v26 )
      {
        v32 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, __int64 *))(*(_QWORD *)v10 + 80LL))(
               v10,
               0LL,
               a3,
               &v32) < 0 )
        {
          v17 = 0;
          v18 = *(unsigned int **)(v5 + 80);
          if ( v18 )
            v19 = *v18;
          else
            v19 = 0;
          v20 = 0;
          for ( i = pfRet[0]; (_DWORD)i == -1; ++v20 )
          {
            if ( v20 >= v19 )
              break;
            ItemPtr = (CViewGroup **)DSA_GetItemPtr(*(HDSA *)(v5 + 80), v20);
            v22 = *ItemPtr;
            ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
            v24 = 0;
            i = pfRet[0];
            if ( pfRet[0] == -1 )
            {
              v25 = ItemCountCached;
              do
              {
                if ( v24 >= v25 )
                  break;
                v33 = 0LL;
                if ( (int)CViewGroup::GetItem(v22, v24, &v33) >= 0 )
                {
                  LODWORD(v29) = 0;
                  if ( (*(int (__fastcall **)(struct IItem *, struct IItem *, __int64 *))(*(_QWORD *)v33 + 48LL))(
                         v33,
                         a3,
                         &v29) >= 0
                    && !(_DWORD)v29 )
                  {
                    pfRet[0] = v17;
                  }
                }
                ++v17;
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
                ++v24;
                i = pfRet[0];
              }
              while ( pfRet[0] == -1 );
              v5 = a1;
            }
          }
          v4 = a2;
          goto LABEL_9;
        }
        goto LABEL_8;
      }
      (*(void (__fastcall **)(_QWORD, struct IItem *, BOOL *))(*(_QWORD *)v26 + 40LL))(
        *(_QWORD *)(v5 + 1024),
        a3,
        pfRet);
    }
    else
    {
      v32 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, __int64 *))(*(_QWORD *)v10 + 80LL))(
             v10,
             0LL,
             a3,
             &v32) >= 0 )
      {
LABEL_8:
        i = (unsigned int)v32;
LABEL_9:
        if ( (_DWORD)i != -1 )
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v5 + 816) + 408LL))(
            *(_QWORD *)(v5 + 816),
            i,
            (unsigned int)i);
        if ( (v4 & 2) != 0 )
        {
          v11 = 0LL;
          v29 = 0LL;
          v12 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 56);
          if ( v12 )
          {
            if ( (**v12)(*(_QWORD *)(v5 + 56), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v29) >= 0 )
            {
              v13 = v29;
              v14 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 168LL);
              IsSelected = CSelectionManager::IsSelected(*(CSelectionManager **)(v5 + 800), a3);
              v14(v13, IsSelected);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 240LL))(v29);
            }
            v11 = v29;
          }
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        return 0LL;
      }
    }
    i = pfRet[0];
    goto LABEL_9;
  }
  return 0LL;
}
