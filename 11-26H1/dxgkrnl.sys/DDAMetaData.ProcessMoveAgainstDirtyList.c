/*
 * XREFs of ?ProcessMoveAgainstDirtyList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@PEAUtagRECT@@PEAH@Z
 * Callers:
 *     ?ProcessNewMoveRegions@DDAMetaData@@AEAAHPEAU_D3DKMT_PRESENT_RGNS@@@Z
 * Callees:
 *     ?DoesRectOverlapWithExistingDirty@DDAMetaData@@AEAA?AW4RECT_OVERLAP@@PEAUtagRECT@@0@Z
 *     ?ProcessSingleNewDirtyRect@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 */

__int64 __fastcall DDAMetaData::ProcessMoveAgainstDirtyList(
        DDAMetaData *this,
        struct _D3DKMT_MOVE_RECT *a2,
        struct tagRECT *a3,
        int *a4)
{
  struct tagRECT *p_DestRect; // rbp
  int DoesRectOverlapWithExistingDirty; // ebx
  int v9; // eax
  __int64 result; // rax
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF

  p_DestRect = &a2->DestRect;
  *a4 = 1;
  DoesRectOverlapWithExistingDirty = DDAMetaData::DoesRectOverlapWithExistingDirty(
                                       (__int64)this,
                                       &a2->DestRect.left,
                                       (__int64)v11);
  v9 = DDAMetaData::DoesRectOverlapWithExistingDirty((__int64)this, &a3->left, (__int64)v11);
  if ( !DoesRectOverlapWithExistingDirty && !v9 )
  {
    return 1LL;
  }
  result = DDAMetaData::ProcessSingleNewDirtyRect(this, p_DestRect);
  *a4 = 0;
  return result;
}
