/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18005ACE0
 * Callers:
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x1801EDB5C (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     _lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator() @ 0x180489390 (_lambda_25743d3f26cc82bdc5c2238ed0a8cb99_--operator().c)
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180489C68 (_lambda_c52c1d72870ba1217118d1af95a32e4b_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180059770 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800D7BF0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18048BB40 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, const struct tagLCITEM *a2, struct tagPOINT *a3)
{
  CListViewHost *v4; // rdi
  __int64 result; // rax
  int v6; // ebx
  unsigned int v7; // r14d
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r12
  int v11; // eax
  int Item; // r15d
  unsigned int v13; // r13d
  unsigned int *v14; // rax
  unsigned int v15; // r12d
  unsigned int v16; // r14d
  unsigned int v17; // eax
  int v18; // r15d
  unsigned int *v19; // rax
  unsigned int v20; // r13d
  unsigned int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // r9
  unsigned int ItemCountCached; // eax
  unsigned int v25; // r14d
  CViewGroup *v26; // rdi
  unsigned int v27; // r13d
  unsigned int v28; // [rsp+30h] [rbp-40h]
  unsigned int v29; // [rsp+30h] [rbp-40h]
  int v32; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v33; // [rsp+4Ch] [rbp-24h] BYREF
  struct IUnknown *v34; // [rsp+50h] [rbp-20h] BYREF
  CViewGroup **ItemPtr; // [rsp+58h] [rbp-18h] BYREF
  CViewGroup *v36; // [rsp+60h] [rbp-10h] BYREF

  v4 = this;
  result = 2147500037LL;
  if ( !*(_QWORD *)a2 )
    return result;
  v6 = -1;
  v34 = 0LL;
  if ( *((_QWORD *)this + 108) )
  {
    v7 = *((_DWORD *)a2 + 2);
    v28 = v7;
    if ( CListViewHost::_IsCollectionGrouped((CListViewHost *)((char *)this - 72)) )
    {
      v22 = *((_QWORD *)v4 + 131);
      if ( !v22 )
      {
        Item = 0;
        v13 = 0;
        v14 = (unsigned int *)*((_QWORD *)v4 + 13);
        if ( v14 )
          v15 = *v14;
        else
          v15 = 0;
        v16 = 0;
        while ( !v34 )
        {
          if ( v16 < v15 )
          {
            ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)v4 + 13), v16);
            v17 = v13 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
            v33 = v17;
            if ( v28 < v17 )
            {
              Item = CViewGroup::GetItem(*ItemPtr, v28 - v13, (struct IItem **)&v34);
              v17 = v33;
            }
            v13 = v17;
            ++v16;
            if ( Item >= 0 )
              continue;
          }
          if ( Item < 0 || !v34 )
            goto LABEL_6;
          break;
        }
LABEL_27:
        v32 = 0;
        if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)a2, v34)
          || ((int (__fastcall *)(struct IUnknown *, _QWORD, int *))v34->lpVtbl[2].QueryInterface)(
               v34,
               *(_QWORD *)a2,
               &v32) >= 0
          && !v32 )
        {
          v6 = *((_DWORD *)a2 + 2);
        }
        goto LABEL_6;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v22 + 32LL))(
             v22,
             v7,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v34);
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IUnknown **))(**((_QWORD **)v4 + 108) + 56LL))(
             *((_QWORD *)v4 + 108),
             *((unsigned int *)v4 + 214),
             v7,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v34);
    }
    if ( v8 < 0 )
      goto LABEL_6;
    goto LABEL_27;
  }
LABEL_6:
  if ( *((_DWORD *)a2 + 2) != -1 )
    goto LABEL_10;
  v6 = -1;
  v32 = -1;
  v9 = *((_QWORD *)v4 + 108);
  if ( !v9 )
    goto LABEL_10;
  v10 = *(_QWORD *)a2;
  if ( (*((_DWORD *)v4 + 204) & 0x200) != 0 )
  {
    v23 = *((_QWORD *)v4 + 131);
    if ( !v23 )
    {
      ItemPtr = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, CViewGroup ***))(*(_QWORD *)v9 + 80LL))(
             v9,
             0LL,
             v10,
             &ItemPtr) < 0 )
      {
        v18 = 0;
        v19 = (unsigned int *)*((_QWORD *)v4 + 13);
        if ( v19 )
          v20 = *v19;
        else
          v20 = 0;
        v29 = v20;
        v21 = 0;
        v6 = v32;
        while ( v6 == -1 && v21 < v20 )
        {
          v36 = *(CViewGroup **)DSA_GetItemPtr(*((HDSA *)v4 + 13), v21);
          ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)v36 + 5));
          v25 = 0;
          v6 = v32;
          if ( v32 == -1 )
          {
            v26 = v36;
            v27 = ItemCountCached;
            do
            {
              if ( v25 >= v27 )
                break;
              v36 = 0LL;
              if ( (int)CViewGroup::GetItem(v26, v25, &v36) >= 0 )
              {
                v33 = 0;
                if ( (*(int (__fastcall **)(CViewGroup *, __int64, unsigned int *))(*(_QWORD *)v36 + 48LL))(
                       v36,
                       v10,
                       &v33) >= 0
                  && !v33 )
                {
                  v32 = v18;
                }
              }
              ++v18;
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
              ++v25;
              v6 = v32;
            }
            while ( v32 == -1 );
            v4 = this;
            v20 = v29;
          }
          ++v21;
        }
      }
      else
      {
        v6 = (int)ItemPtr;
      }
      goto LABEL_10;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)v23 + 40LL))(*((_QWORD *)v4 + 131), *(_QWORD *)a2, &v32);
    goto LABEL_16;
  }
  ItemPtr = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, CViewGroup ***))(*(_QWORD *)v9 + 80LL))(
          v9,
          0LL,
          v10,
          &ItemPtr);
  v6 = (int)ItemPtr;
  if ( v11 < 0 )
LABEL_16:
    v6 = v32;
LABEL_10:
  if ( v34 )
    ((void (__fastcall *)(struct IUnknown *))v34->lpVtbl->Release)(v34);
  if ( v6 == -1 )
    return 2147500037LL;
  v34 = (struct IUnknown *)-1LL;
  if ( (*((_DWORD *)v4 + 204) & 0x200) == 0
    || (result = CListViewHost::GetItemGroup((CListViewHost *)((char *)v4 - 56), v6, 0, (int *)&v34 + 1),
        (int)result >= 0) )
  {
    LODWORD(v34) = v6;
    return (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct tagPOINT *))(**((_QWORD **)v4 + 105) + 360LL))(
             *((_QWORD *)v4 + 105),
             v34,
             a3);
  }
  return result;
}
