/*
 * XREFs of ?ProcessDirtyRectAgainstMoveList@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 * Callers:
 *     ?ProcessNewDirtyRects@DDAMetaData@@AEAAHPEAU_D3DKMT_PRESENT_RGNS@@@Z
 * Callees:
 *     ?AddToDirtyList@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 *     ?RectsOverlap@@YA?AW4RECT_OVERLAP@@PEAUtagRECT@@00@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DDAMetaData::ProcessDirtyRectAgainstMoveList(DDAMetaData *this, struct tagRECT *a2)
{
  unsigned int v3; // r14d
  unsigned int v5; // esi
  unsigned int v6; // ebp
  __int64 v7; // rbx
  struct tagRECT *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx

  v3 = *((_DWORD *)this + 11);
  v5 = 1;
  v6 = 0;
  v7 = **((_QWORD **)this + 6);
  while ( 1 )
  {
    if ( v6 >= v3 )
    {
      return v5;
    }
    if ( !(unsigned int)RectsOverlap(&a2->left, (int *)(v7 + 8), 0LL) )
    {
      v7 += 24LL;
      goto LABEL_6;
    }
    v5 = DDAMetaData::AddToDirtyList(this, v9);
    if ( !v5 )
    {
      break;
    }
    v10 = **((_QWORD **)this + 6);
    v11 = (unsigned int)--*((_DWORD *)this + 11);
    *(_OWORD *)v7 = *(_OWORD *)(v10 + 24 * v11);
    *(_QWORD *)(v7 + 16) = *(_QWORD *)(v10 + 24 * v11 + 16);
LABEL_6:
    ++v6;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 849;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to add existing move to dirty list",
    849LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 0LL;
}
