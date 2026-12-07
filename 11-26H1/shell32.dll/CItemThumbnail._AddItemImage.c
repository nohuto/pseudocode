/*
 * XREFs of ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_InsertItem
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CItemThumbnail::_AddItemImage(
        CThumbnailLookupTable **this,
        struct IShellFolder *a2,
        const struct CItemThumbnail::CHILDID_AND_ITEM *a3)
{
  int v6; // ebx
  unsigned int NextImageListIndexForItem; // r15d
  CThumbnailLookupTable *v8; // rbx
  unsigned int v9; // r13d
  unsigned int v10; // r14d
  __int64 v12; // rcx
  int ThumbnailCutoffFromType; // r14d
  unsigned int v14; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-30h] BYREF
  unsigned int pitem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+60h] [rbp-10h]

  v6 = -2147024882;
  NextImageListIndexForItem = CThumbnailLookupTable::GetNextImageListIndexForItem(this[2], &v14);
  if ( NextImageListIndexForItem != -1 )
  {
    v14 = 0;
    pidl = (LPCITEMIDLIST)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 24LL))(*(_QWORD *)a3);
    v6 = MapIDListToIconILIndex((__int64)a2, (__int64)pidl, 544LL, (__int64)&v14);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147483638 )
    {
      v6 = CThumbnailLookupTable::SetSystemIcon(this[2], NextImageListIndexForItem, v6 == -2147483638, v14);
      if ( v6 >= 0 )
      {
        v8 = this[2];
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 9) + 24LL))(*((_QWORD *)v8 + 9));
        v9 = *((_DWORD *)v8 + 8);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 9) + 32LL))(*((_QWORD *)v8 + 9));
        v6 = 0;
        v10 = 0;
        while ( v10 < v9 )
        {
          v6 = CThumbnailLookupTable::SetImageToDraw((__int64)this[2], NextImageListIndexForItem, v10++, 0, 1, 0LL);
          if ( v6 < 0 )
          {
            return (unsigned int)v6;
          }
        }
        ThumbnailCutoffFromType = 20;
        if ( ((_BYTE)this[7] & 1) == 0 )
        {
          ppvItem = 0LL;
          v6 = SHCreateItemWithParent(0LL, a2, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
          if ( v6 >= 0 )
          {
            pidl = 0LL;
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCITEMIDLIST *))(*(_QWORD *)ppvItem + 136LL))(
                   ppvItem,
                   &PKEY_ItemType,
                   &pidl) >= 0 )
            {
              ThumbnailCutoffFromType = GetThumbnailCutoffFromType((__int64)pidl);
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
          }
          if ( ppvItem )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
          }
        }
        if ( v6 >= 0 )
        {
          pitem = NextImageListIndexForItem;
          v18 = *(_QWORD *)a3;
          v19 = *((_QWORD *)a3 + 1);
          v20 = ThumbnailCutoffFromType;
          if ( DSA_InsertItem(this[10], 0x7FFFFFFF, &pitem) == -1 )
          {
            return (unsigned int)-2147024882;
          }
          else
          {
            v6 = 0;
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 8LL))(*(_QWORD *)a3);
            v12 = *((_QWORD *)a3 + 1);
            if ( v12 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
