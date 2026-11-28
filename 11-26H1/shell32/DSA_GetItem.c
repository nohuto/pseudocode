/*
 * XREFs of DSA_GetItem @ 0x180158DC4
 * Callers:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18015FC0C (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x18016AF64 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1801B76F0 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     DefView_CopyHook @ 0x1801DC980 (DefView_CopyHook.c)
 *     ?GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z @ 0x18032E070 (-GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z.c)
 *     ?GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z @ 0x18043A5B0 (-GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x180466280 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x180466400 (-Expand@CACLMulti@@UEAAJPEBG@Z.c)
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180466590 (-Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x180466640 (-NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180466860 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

BOOL __stdcall DSA_GetItem(HDSA hdsa, int i, void *pitem)
{
  BOOL result; // eax

  result = 0;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
  {
    memcpy_0(
      pitem,
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i)),
      *((unsigned int *)hdsa + 5));
    return 1;
  }
  return result;
}
