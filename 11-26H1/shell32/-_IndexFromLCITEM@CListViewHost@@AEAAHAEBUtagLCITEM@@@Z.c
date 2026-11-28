/*
 * XREFs of ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x18005A974
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18005B8C0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18048AA00 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x18048AB60 (-EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x18048D370 (-RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180059770 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800D7BF0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_IndexFromLCITEM(CListViewHost *this, const struct tagLCITEM *a2)
{
  CListViewHost *v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r15
  int v9; // eax
  int Item; // r15d
  unsigned int v12; // r13d
  unsigned int *v13; // rax
  unsigned int v14; // r12d
  unsigned int v15; // r14d
  unsigned int v16; // ecx
  int v17; // r12d
  unsigned int *v18; // rax
  unsigned int v19; // r13d
  unsigned int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // r9
  unsigned int ItemCountCached; // eax
  unsigned int v24; // r14d
  CViewGroup *v25; // rdi
  unsigned int v26; // r13d
  unsigned int v27; // [rsp+30h] [rbp-40h]
  unsigned int v28; // [rsp+30h] [rbp-40h]
  int v30; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v31; // [rsp+44h] [rbp-2Ch] BYREF
  struct IUnknown *v32; // [rsp+48h] [rbp-28h] BYREF
  CViewGroup **ItemPtr; // [rsp+50h] [rbp-20h] BYREF
  CViewGroup *v34; // [rsp+58h] [rbp-18h] BYREF

  v3 = this;
  v4 = -1;
  if ( !*(_QWORD *)a2 )
    return v4;
  v32 = 0LL;
  if ( *((_QWORD *)this + 117) )
  {
    v5 = *((_DWORD *)a2 + 2);
    v27 = v5;
    if ( CListViewHost::_IsCollectionGrouped(this) )
    {
      v21 = *((_QWORD *)v3 + 140);
      if ( !v21 )
      {
        Item = 0;
        v12 = 0;
        v13 = (unsigned int *)*((_QWORD *)v3 + 22);
        if ( v13 )
          v14 = *v13;
        else
          v14 = 0;
        v15 = 0;
        while ( !v32 )
        {
          if ( v15 < v14 )
          {
            ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)v3 + 22), v15);
            v16 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v12;
            v31 = v16;
            if ( v27 < v16 )
            {
              Item = CViewGroup::GetItem(*ItemPtr, v27 - v12, (struct IItem **)&v32);
              v16 = v31;
            }
            v12 = v16;
            ++v15;
            if ( Item >= 0 )
              continue;
          }
          if ( Item < 0 || !v32 )
            goto LABEL_6;
          break;
        }
LABEL_24:
        v30 = 0;
        if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)a2, v32)
          || ((int (__fastcall *)(struct IUnknown *, _QWORD, int *))v32->lpVtbl[2].QueryInterface)(
               v32,
               *(_QWORD *)a2,
               &v30) >= 0
          && !v30 )
        {
          v4 = *((_DWORD *)a2 + 2);
        }
        goto LABEL_6;
      }
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v21 + 32LL))(
             v21,
             v5,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v32);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IUnknown **))(**((_QWORD **)v3 + 117) + 56LL))(
             *((_QWORD *)v3 + 117),
             *((unsigned int *)v3 + 232),
             v5,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v32);
    }
    if ( v6 < 0 )
      goto LABEL_6;
    goto LABEL_24;
  }
LABEL_6:
  if ( *((_DWORD *)a2 + 2) == -1 )
  {
    v4 = -1;
    v30 = -1;
    v7 = *((_QWORD *)v3 + 117);
    if ( v7 )
    {
      v8 = *(_QWORD *)a2;
      if ( (*((_DWORD *)v3 + 222) & 0x200) != 0 )
      {
        v22 = *((_QWORD *)v3 + 140);
        if ( !v22 )
        {
          ItemPtr = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, CViewGroup ***))(*(_QWORD *)v7 + 80LL))(
                 v7,
                 0LL,
                 v8,
                 &ItemPtr) < 0 )
          {
            v17 = 0;
            v18 = (unsigned int *)*((_QWORD *)v3 + 22);
            if ( v18 )
              v19 = *v18;
            else
              v19 = 0;
            v28 = v19;
            v20 = 0;
            v4 = v30;
            while ( v4 == -1 && v20 < v19 )
            {
              v34 = *(CViewGroup **)DSA_GetItemPtr(*((HDSA *)v3 + 22), v20);
              ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)v34 + 5));
              v24 = 0;
              v4 = v30;
              if ( v30 == -1 )
              {
                v25 = v34;
                v26 = ItemCountCached;
                do
                {
                  if ( v24 >= v26 )
                    break;
                  v34 = 0LL;
                  if ( (int)CViewGroup::GetItem(v25, v24, &v34) >= 0 )
                  {
                    v31 = 0;
                    if ( (*(int (__fastcall **)(CViewGroup *, __int64, unsigned int *))(*(_QWORD *)v34 + 48LL))(
                           v34,
                           v8,
                           &v31) >= 0
                      && !v31 )
                    {
                      v30 = v17;
                    }
                  }
                  ++v17;
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
                  ++v24;
                  v4 = v30;
                }
                while ( v30 == -1 );
                v3 = this;
                v19 = v28;
              }
              ++v20;
            }
          }
          else
          {
            v4 = (unsigned int)ItemPtr;
          }
          goto LABEL_10;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)v22 + 40LL))(
          *((_QWORD *)v3 + 140),
          *(_QWORD *)a2,
          &v30);
      }
      else
      {
        ItemPtr = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, CViewGroup ***))(*(_QWORD *)v7 + 80LL))(
               v7,
               0LL,
               v8,
               &ItemPtr);
        v4 = (unsigned int)ItemPtr;
        if ( v9 >= 0 )
          goto LABEL_10;
      }
      v4 = v30;
    }
  }
LABEL_10:
  if ( v32 )
    ((void (__fastcall *)(struct IUnknown *))v32->lpVtbl->Release)(v32);
  return v4;
}
