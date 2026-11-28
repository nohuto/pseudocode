/*
 * XREFs of ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802AEBF8
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802AE9E0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     MapIDListToIconILIndex @ 0x18020CE64 (MapIDListToIconILIndex.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x180267CD0 (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z @ 0x180267EB4 (-GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x180268E58 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180268F9C (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18043A0B4 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 */

__int64 __fastcall CItemThumbnail::_AddItemImage(
        CThumbnailLookupTable **this,
        struct IShellFolder *a2,
        const struct CItemThumbnail::CHILDID_AND_ITEM *a3)
{
  int GangedImageListCount; // esi
  unsigned int NextImageListIndexForItem; // r13d
  const struct _ITEMID_CHILD *v8; // rdi
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int ThumbnailCutoffFromType; // r12d
  void *v12; // rcx
  struct _DSA *v13; // rcx
  __int64 v14; // rdi
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int pitem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h]
  __int64 v21; // [rsp+58h] [rbp-18h]
  unsigned int v22; // [rsp+60h] [rbp-10h]

  LODWORD(pv) = 0;
  GangedImageListCount = -2147024882;
  NextImageListIndexForItem = CThumbnailLookupTable::GetNextImageListIndexForItem(this[2], (unsigned int *)&pv);
  if ( NextImageListIndexForItem != -1 )
  {
    v8 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 24LL))(*(_QWORD *)a3);
    GangedImageListCount = MapIDListToIconILIndex(a2, v8, 0x220u, (BOOL *)&pv);
    if ( (int)(GangedImageListCount + 0x80000000) < 0 || GangedImageListCount == -2147483638 )
    {
      GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                               this[2],
                               NextImageListIndexForItem,
                               GangedImageListCount == -2147483638,
                               (int)pv);
      if ( GangedImageListCount >= 0 )
      {
        v9 = 0;
        GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], (unsigned int *)&pv);
        if ( GangedImageListCount >= 0 )
        {
          do
          {
            if ( v9 >= (unsigned int)pv )
              break;
            v10 = CThumbnailLookupTable::SetImageToDraw((__int64)this[2], NextImageListIndexForItem, v9++, 0, 1, 0LL);
            GangedImageListCount = v10;
          }
          while ( v10 >= 0 );
          if ( GangedImageListCount >= 0 )
          {
            ThumbnailCutoffFromType = 20;
            if ( ((_BYTE)this[7] & 1) == 0 )
            {
              *(_QWORD *)SecuritySet = 0LL;
              GangedImageListCount = SHCreateItemWithParent(
                                       0LL,
                                       a2,
                                       (LPCITEMIDLIST)v8,
                                       &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                       (void **)SecuritySet);
              if ( GangedImageListCount >= 0 )
              {
                pv = 0LL;
                if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, LPVOID *))(**(_QWORD **)SecuritySet + 136LL))(
                       *(_QWORD *)SecuritySet,
                       &PKEY_ItemType,
                       &pv) >= 0 )
                  ThumbnailCutoffFromType = GetThumbnailCutoffFromType((LPCWSTR)pv);
                v12 = pv;
                pv = 0LL;
                CoTaskMemFree(v12);
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
            }
            if ( GangedImageListCount >= 0 )
            {
              v13 = this[10];
              v20 = *(_QWORD *)a3;
              v21 = *((_QWORD *)a3 + 1);
              pitem = NextImageListIndexForItem;
              v22 = ThumbnailCutoffFromType;
              if ( DSA_InsertItem(v13, 0x7FFFFFFF, &pitem) == -1 )
              {
                return (unsigned int)-2147024882;
              }
              else
              {
                GangedImageListCount = 0;
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 8LL))(*(_QWORD *)a3);
                v14 = *((_QWORD *)a3 + 1);
                if ( v14 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(*((_QWORD *)a3 + 1));
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)GangedImageListCount;
}
