/*
 * XREFs of ?ProcessMoveAgainstMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@PEAUtagRECT@@@Z
 * Callers:
 *     ?ProcessNewMoveRegions@DDAMetaData@@AEAAHPEAU_D3DKMT_PRESENT_RGNS@@@Z
 * Callees:
 *     ?AddToDirtyList@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 *     ?AddToMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@@Z
 *     ?ProcessSingleNewDirtyRect@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 *     ?RectsOverlap@@YA?AW4RECT_OVERLAP@@PEAUtagRECT@@00@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DDAMetaData::ProcessMoveAgainstMoveList(
        DDAMetaData *this,
        struct _D3DKMT_MOVE_RECT *a2,
        struct tagRECT *a3)
{
  RECT *p_DestRect; // r15
  unsigned int v6; // ebp
  _DWORD *i; // rsi
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // ebx
  int *v12; // rcx
  __int64 v13; // r8
  int v14; // r13d
  __int64 v15; // r8
  int v16; // eax
  struct tagRECT *v17; // rdx
  __int64 v18; // rax
  const wchar_t *v19; // r9
  __int64 v21; // r8
  __int64 v22; // rax
  int v23[22]; // [rsp+50h] [rbp-58h] BYREF

  p_DestRect = &a2->DestRect;
  v6 = 0;
  for ( i = (_DWORD *)**((_QWORD **)this + 6); ; i += 6 )
  {
    if ( v6 >= *((_DWORD *)this + 11) )
    {
      if ( !(unsigned int)DDAMetaData::AddToMoveList(this, a2) )
      {
        WdLogSingleEntry0(2LL);
        v18 = 927LL;
        v19 = L"Failed to add new to move list";
        goto LABEL_9;
      }
      return 1LL;
    }
    v8 = *i + i[4] - i[2];
    v23[0] = *i;
    v9 = i[1];
    v23[2] = v8;
    v10 = i[5] - i[3];
    v23[1] = v9;
    v23[3] = v9 + v10;
    v11 = RectsOverlap(&p_DestRect->left, i + 2, 0LL);
    v14 = RectsOverlap(v12, v23, v13);
    v16 = RectsOverlap(&a3->left, i + 2, v15);
    if ( v11 || v14 || v16 )
    {
      break;
    }
    ++v6;
  }
  if ( !(unsigned int)DDAMetaData::AddToDirtyList(this, v17) )
  {
    WdLogSingleEntry0(2LL);
    v18 = 902LL;
    v19 = L"Failed to add existing move to dirty list";
LABEL_9:
    WdLogGlobalForLineNumber = v18;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v21 = **((_QWORD **)this + 6);
  v22 = (unsigned int)--*((_DWORD *)this + 11);
  *(_OWORD *)i = *(_OWORD *)(v21 + 24 * v22);
  *((_QWORD *)i + 2) = *(_QWORD *)(v21 + 24 * v22 + 16);
  if ( !(unsigned int)DDAMetaData::ProcessSingleNewDirtyRect(this, p_DestRect) )
  {
    WdLogSingleEntry0(2LL);
    v18 = 910LL;
    v19 = L"Failed to add new move to dirty list";
    goto LABEL_9;
  }
  return 1LL;
}
