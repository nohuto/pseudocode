/*
 * XREFs of ?ProcessNewMoveRegions@DDAMetaData@@AEAAHPEAU_D3DKMT_PRESENT_RGNS@@@Z
 * Callers:
 *     ?CombineNewMetaData@DDAMetaData@@QEAAHPEAU_D3DKMT_PRESENT_RGNS@@PEAT_LARGE_INTEGER@@HPEAH@Z
 * Callees:
 *     ?ProcessMoveAgainstDirtyList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@PEAUtagRECT@@PEAH@Z
 *     ?ProcessMoveAgainstMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DDAMetaData::ProcessNewMoveRegions(DDAMetaData *this, struct _D3DKMT_PRESENT_RGNS *a2)
{
  D3DKMT_MOVE_RECT *pMoveRects; // rbx
  __int64 result; // rax
  UINT i; // edi
  __int64 v7; // rax
  const wchar_t *v8; // r9
  int v9; // [rsp+50h] [rbp-38h] BYREF
  struct tagRECT v10; // [rsp+58h] [rbp-30h] BYREF

  pMoveRects = (D3DKMT_MOVE_RECT *)a2->pMoveRects;
  v10 = 0LL;
  result = 1LL;
  for ( i = 0; i < a2->MoveRectCount; ++i )
  {
    v10.left = pMoveRects->SourcePoint.x;
    v10.right = pMoveRects->SourcePoint.x + pMoveRects->DestRect.right - pMoveRects->DestRect.left;
    v10.top = pMoveRects->SourcePoint.y;
    v10.bottom = pMoveRects->SourcePoint.y + pMoveRects->DestRect.bottom - pMoveRects->DestRect.top;
    v9 = 0;
    result = DDAMetaData::ProcessMoveAgainstDirtyList(this, pMoveRects, &v10, &v9);
    if ( !(_DWORD)result )
    {
      WdLogSingleEntry0(2LL);
      v7 = 671LL;
      v8 = L"Failed to process new move dst against dirty list";
      goto LABEL_9;
    }
    if ( v9 )
    {
      result = DDAMetaData::ProcessMoveAgainstMoveList(this, pMoveRects, &v10);
      if ( !(_DWORD)result )
      {
        WdLogSingleEntry0(2LL);
        v7 = 684LL;
        v8 = L"Failed to process new move dst against move list";
LABEL_9:
        WdLogGlobalForLineNumber = v7;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v7, 0LL, 0LL, 0LL, 0LL);
        return 0LL;
      }
    }
    ++pMoveRects;
  }
  return result;
}
