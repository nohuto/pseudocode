/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1802AF064
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802AE794 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x180267CD0 (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z @ 0x180267DD4 (-GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x180267F4C (-GetNextSnapUpSize@@YAHH@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1802B007C (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
        CThumbnailLookupTable **this,
        unsigned int a2,
        int a3,
        int a4,
        HDSA *a5)
{
  int GangedImageListCount; // ebp
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  HDSA *v17; // r14
  int v18; // esi
  int v19; // edi
  _QWORD *ItemPtr; // rax
  unsigned int v22; // [rsp+50h] [rbp+8h] BYREF

  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v22);
  if ( GangedImageListCount >= 0 )
  {
    v10 = v22;
    GangedImageListCount = CThumbnailLookupTable::GetImageListSize(this[2], v22 - 1, &v22);
    if ( GangedImageListCount >= 0 )
    {
      v14 = a4;
      if ( a3 > a4 )
        v14 = a3;
      if ( v10 == 1 )
      {
        if ( v22 == a4 && !a3 )
          return (unsigned int)GangedImageListCount;
      }
      else if ( v14 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11, v13) + 72)
             || v14 <= (int)v22
             || v14 <= (int)GetNextSnapUpSize(a2, v15, v16) )
      {
        return (unsigned int)GangedImageListCount;
      }
      v17 = a5;
      if ( *a5 )
        v18 = *(_DWORD *)*a5;
      else
        v18 = 0;
      v19 = 0;
      if ( v18 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*v17, v19);
          if ( ItemPtr[6] || ItemPtr[7] )
            break;
          if ( ++v19 >= v18 )
            return (unsigned int)GangedImageListCount;
        }
        return (unsigned int)CItemThumbnail::_Resize((CItemThumbnail *)this, v14);
      }
    }
  }
  return (unsigned int)GangedImageListCount;
}
