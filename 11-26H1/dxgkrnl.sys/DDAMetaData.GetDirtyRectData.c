/*
 * XREFs of ?GetDirtyRectData@DDAMetaData@@AEAAPEAUtagRECT@@I@Z
 * Callers:
 *     ?AddToDirtyList@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 *     ?ConvertExistingDirtryRectsToGDIRegion@DDAMetaData@@AEAAHXZ
 *     ?ConvertGdiRgnToRects@DDAMetaData@@AEAAHXZ
 *     ?DoesRectOverlapWithExistingDirty@DDAMetaData@@AEAA?AW4RECT_OVERLAP@@PEAUtagRECT@@0@Z
 *     ?GetDirtyRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?ProcessUpdateLowLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@PEAVDXGDXGIKEYEDMUTEX@@PEAU_PRODUCER_INFO@@PEAH3@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

struct tagRECT *__fastcall DDAMetaData::GetDirtyRectData(DDAMetaData *this, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  PVOID v5; // rax
  PVOID v6; // rdi
  unsigned int v7; // eax

  v2 = *((_QWORD *)this + 4);
  v3 = 16 * a2 + 36;
  if ( *(_DWORD *)(v2 + 12) < v3 )
  {
    v5 = operator new[](v3, 0x674D444Fu, POOL_FLAG_PAGED);
    v6 = v5;
    if ( v5 )
    {
      memmove(v5, *(const void **)v2, *(unsigned int *)(v2 + 8));
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)v2);
    *(_QWORD *)v2 = v6;
    v7 = v6 != 0LL ? v3 : 0;
    *(_DWORD *)(v2 + 8) = v7;
    *(_DWORD *)(v2 + 12) = v7;
  }
  else
  {
    *(_DWORD *)(v2 + 8) = v3;
  }
  return (struct tagRECT *)((*(_QWORD *)v2 + 32LL) & -(__int64)(*(_QWORD *)v2 != 0LL));
}
