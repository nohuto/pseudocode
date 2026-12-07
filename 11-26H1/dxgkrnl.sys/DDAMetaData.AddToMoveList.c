/*
 * XREFs of ?AddToMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@@Z
 * Callers:
 *     ?ProcessMoveAgainstMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@PEAUtagRECT@@@Z
 * Callees:
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?ProcessSingleNewDirtyRect@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DDAMetaData::AddToMoveList(DDAMetaData *this, struct _D3DKMT_MOVE_RECT *a2)
{
  __int64 v2; // rbx
  unsigned int v4; // ecx
  _QWORD *Buffer; // rdx
  __int64 v8; // rcx

  v2 = *((unsigned int *)this + 10);
  v4 = *((_DWORD *)this + 11);
  if ( v4 >= (unsigned int)v2 )
  {
    if ( !(unsigned int)DDAMetaData::ProcessSingleNewDirtyRect(this, &a2->DestRect) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1018;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to add new move to dirty list",
        1018LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 0LL;
    }
  }
  else
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 6) + 12LL) / 0x18u == v4 )
    {
      if ( v4 + 4 < (unsigned int)v2 )
      {
        v2 = v4 + 4;
      }
    }
    else
    {
      v2 = v4 + 1;
    }
    Buffer = AUTOEXPANDALLOCATION::GetBuffer(*((AUTOEXPANDALLOCATION **)this + 6), 24 * (int)v2, 1);
    if ( !Buffer )
    {
      WdLogSingleEntry1(2LL, v2);
      WdLogGlobalForLineNumber = 1003;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to expand move list to 0x%I64x move",
        v2,
        0LL,
        0LL,
        0LL,
        0LL);
      return 0LL;
    }
    v8 = 3LL * *((unsigned int *)this + 11);
    *(_OWORD *)&Buffer[v8] = *(_OWORD *)&a2->SourcePoint.x;
    Buffer[v8 + 2] = *(_QWORD *)&a2->DestRect.right;
    ++*((_DWORD *)this + 11);
  }
  return 1LL;
}
