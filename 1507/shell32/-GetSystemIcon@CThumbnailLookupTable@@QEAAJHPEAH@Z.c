/*
 * XREFs of ?GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z @ 0x180268004
 * Callers:
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x1802B0478 (-s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV-$CDSA@UITEM_IMAGE_RESULT@@@@PEBV-$CDSA@UITEM.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetSystemIcon(CThumbnailLookupTable *this, int a2, int *a3)
{
  unsigned int v6; // ebp
  _DWORD *ItemPtr; // rax
  int v8; // eax

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  *a3 = -1;
  v6 = -2147024809;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
  if ( ItemPtr )
  {
    if ( (ItemPtr[1] & 9) != 0 )
    {
      v8 = ItemPtr[2];
      if ( v8 != -1 )
      {
        *a3 = v8;
        v6 = 0;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return v6;
}
