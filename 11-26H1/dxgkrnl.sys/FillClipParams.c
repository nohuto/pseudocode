/*
 * XREFs of ?FillClipParams@@YAXPEAU_DXGKARG_SETPOINTERSHAPE@@PEAVDISPLAY_SOURCE@@PEAU_DXGKARG_SETPOINTERPOSITION@@PEAUCURSOR_CLIP_PARAMS@@@Z
 * Callers:
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall FillClipParams(
        struct _DXGKARG_SETPOINTERSHAPE *a1,
        struct DISPLAY_SOURCE *a2,
        struct _DXGKARG_SETPOINTERPOSITION *a3,
        struct CURSOR_CLIP_PARAMS *a4)
{
  INT v8; // edi
  __int64 v9; // rax
  INT v10; // ebp
  __int64 v11; // r14
  signed int v12; // r15d
  signed int v13; // r14d
  UINT Width; // ecx
  struct CURSOR_CLIP_PARAMS *v15; // r12
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // ecx
  INT X; // edx
  INT Y; // r8d
  int v21; // r15d
  INT v22; // eax
  UINT v23; // eax
  INT v24; // r8d
  char v25; // al
  char v26; // al
  char v27; // cl

  if ( *((_BYTE *)a2 + 704) )
  {
    v8 = 0;
    v10 = 0;
    v9 = 712LL;
    v11 = 708LL;
  }
  else
  {
    v8 = *((_DWORD *)a2 + 172);
    v9 = 700LL;
    v10 = *((_DWORD *)a2 + 173);
    v11 = 696LL;
  }
  v12 = *(_DWORD *)((char *)a2 + v9);
  v13 = *(_DWORD *)((char *)a2 + v11);
  if ( v13 - v8 < (signed int)a1->Width || v12 - v10 < (signed int)a1->Height )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 223;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"((ClipBoxRect.right - ClipBoxRect.left) >= (LONG)(pSavedCursor->Width)) && ((ClipBoxRect.bottom - ClipBoxRect.top)"
       " >= (LONG)(pSavedCursor->Height))",
      223LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Width = a1->Width;
  *(_OWORD *)a4 = 0LL;
  *((_QWORD *)a4 + 2) = 0LL;
  *((_DWORD *)a4 + 1) = a1->Height;
  *((_DWORD *)a4 + 5) = 0;
  *(_DWORD *)a4 = Width;
  if ( v8 && (v22 = a3->X, v22 < v8) )
  {
    v15 = a4;
    v17 = 4LL;
    v23 = Width + v22 - v8;
    v16 = 4;
    *(_DWORD *)a4 = v23;
    *((_DWORD *)a4 + 5) = 4;
  }
  else if ( *((_DWORD *)a2 + 248) == v13 || (X = a3->X, (int)(Width + X) <= v13) )
  {
    v15 = a4;
    v16 = 0;
    v17 = 0LL;
  }
  else
  {
    if ( v13 - X < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 243;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(ClipBoxRect.right - pPointerPos->X) >= 0",
        243LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v15 = a4;
    v17 = 8LL;
    v16 = 8;
    *(_DWORD *)a4 = v13 - a3->X;
    *((_DWORD *)a4 + 5) = 8;
  }
  if ( v10 && (v24 = a3->Y, v24 < v10) )
  {
    v18 = v16 | 1;
    *((_DWORD *)v15 + 1) = v24 + a1->Height - v10;
    *((_DWORD *)v15 + 5) = v18;
  }
  else if ( v12 == *((_DWORD *)a2 + 249) || (Y = a3->Y, (signed int)(Y + a1->Height) <= v12) )
  {
    v18 = v17;
  }
  else
  {
    if ( v12 - Y < 0 )
    {
      WdLogSingleEntry0(1LL, v17);
      WdLogGlobalForLineNumber = 260;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(ClipBoxRect.bottom - pPointerPos->Y) >= 0",
        260LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v21 = v12 - a3->Y;
    *((_DWORD *)v15 + 5) |= 2u;
    v18 = *((_DWORD *)v15 + 5);
    *((_DWORD *)v15 + 1) = v21;
  }
  if ( v18 )
  {
    *((_DWORD *)v15 + 2) = a1->Pitch;
    if ( (a1->Flags.Value & 1) != 0 )
    {
      v25 = *(_BYTE *)v15;
      if ( (v18 & 4) != 0 )
      {
        v26 = (v25 - LOBYTE(a1->Width)) & 7;
        v27 = 0;
      }
      else
      {
        v27 = v25 & 7;
        v26 = 0;
      }
      *((_BYTE *)v15 + 16) = v26;
      *((_BYTE *)v15 + 17) = v27;
      if ( *((_BYTE *)v15 + 17) >= 8u )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 292;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pClipParams->ExtraPixelsRightMono < BITS_PER_BYTE",
          292LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_BYTE *)v15 + 16) )
      {
        if ( *((_BYTE *)v15 + 17) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 295;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pClipParams->ExtraPixelsLeftMono == 0 || pClipParams->ExtraPixelsRightMono == 0",
            295LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      *((_DWORD *)v15 + 3) = 1;
    }
    else
    {
      *((_DWORD *)v15 + 3) = 0;
    }
  }
}
