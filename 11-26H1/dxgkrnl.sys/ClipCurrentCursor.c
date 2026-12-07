/*
 * XREFs of ?ClipCurrentCursor@@YAXPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@PEAUCURSOR_CLIP_PARAMS@@@Z
 * Callers:
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

void __fastcall ClipCurrentCursor(
        const struct _DXGKARG_SETPOINTERSHAPE *a1,
        struct _DXGKARG_SETPOINTERSHAPE *a2,
        struct CURSOR_CLIP_PARAMS *a3)
{
  struct _DXGKARG_SETPOINTERSHAPE *v3; // r15
  struct CURSOR_CLIP_PARAMS *v4; // rbx
  const struct _DXGKARG_SETPOINTERSHAPE *v5; // rsi
  UINT Height; // edx
  UINT v7; // r14d
  UINT Pitch; // r8d
  int v9; // edi
  int v10; // edi
  __int64 v11; // rdi
  int v12; // r12d
  char v13; // r11
  _BYTE *v14; // rsi
  _BYTE *v15; // r14
  char v16; // dl
  char v17; // r13
  char v18; // r10
  __int64 v19; // r9
  char v20; // r8
  const void *v21; // r15
  void *v22; // rbx
  __int64 v23; // rdi
  int v24; // r11d
  char *pPixels; // r8
  char v26; // r12
  char v27; // r15
  char *v28; // r8
  _BYTE *v29; // r9
  __int64 v30; // rax
  char v31; // bl
  _BYTE *v32; // rcx
  char *v33; // rax
  bool v34; // zf
  UINT v35; // edx
  UINT v36; // r8d
  __int64 v37; // rdi
  int v38; // r12d
  char v39; // r11
  __int64 v40; // rcx
  _BYTE *v41; // r14
  _BYTE *v42; // rsi
  char v43; // dl
  char v44; // r13
  char v45; // r10
  __int64 v46; // r9
  char v47; // r8
  const void *v48; // r15
  void *v49; // rbx
  unsigned int v50; // edi
  unsigned int v51; // edi
  unsigned int v52; // edi
  UINT v53; // ecx
  int v54; // [rsp+50h] [rbp-78h]
  char v55; // [rsp+58h] [rbp-70h]
  _BYTE *v56; // [rsp+58h] [rbp-70h]
  char v57; // [rsp+60h] [rbp-68h]
  char v58; // [rsp+60h] [rbp-68h]
  char v59; // [rsp+60h] [rbp-68h]
  char *v60; // [rsp+68h] [rbp-60h]
  _BYTE *v61; // [rsp+70h] [rbp-58h]
  __int64 v62; // [rsp+78h] [rbp-50h]
  __int64 v63; // [rsp+78h] [rbp-50h]
  __int64 v64; // [rsp+78h] [rbp-50h]
  char v66; // [rsp+D0h] [rbp+8h]
  UINT v67; // [rsp+D0h] [rbp+8h]
  char v68; // [rsp+D0h] [rbp+8h]
  char v70; // [rsp+D8h] [rbp+10h]
  char v71; // [rsp+D8h] [rbp+10h]
  UINT v73; // [rsp+E0h] [rbp+18h]
  char *v74; // [rsp+E8h] [rbp+20h]

  v3 = a2;
  a2->Flags.Value = a1->Flags.Value;
  v4 = a3;
  a2->Width = a1->Width;
  v5 = a1;
  Height = a1->Height;
  v7 = 0;
  v3->Height = Height;
  Pitch = a1->Pitch;
  v9 = *((_DWORD *)v4 + 5);
  v3->Pitch = Pitch;
  v3->XHot = a1->XHot;
  v3->YHot = a1->YHot;
  if ( (v9 & 1) != 0 )
  {
    v7 = a1->Pitch * (a1->Height - *((_DWORD *)v4 + 1));
  }
  v10 = v9 & 4;
  if ( v10 )
  {
    v53 = a1->Width - *(_DWORD *)v4;
    if ( (v5->Flags.Value & 1) != 0 )
    {
      v7 += v53 >> 3;
    }
    else
    {
      v7 += 4 * v53;
    }
  }
  if ( (v5->Flags.Value & 1) != 0 )
  {
    memset((void *)v3->pPixels, 255, Height * Pitch);
    if ( *((_DWORD *)v4 + 3) )
    {
      if ( v10 )
      {
        v51 = *(_DWORD *)v4 + 8 * v5->Pitch - v5->Width;
      }
      else
      {
        v51 = *(_DWORD *)v4;
      }
      v23 = v51 >> 3;
    }
    else
    {
      if ( *((_BYTE *)v4 + 16) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 145;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pClipParams->ExtraPixelsLeftMono == 0",
          145LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_BYTE *)v4 + 17) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 146;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pClipParams->ExtraPixelsRightMono == 0",
          146LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v23 = (unsigned int)(4 * *(_DWORD *)v4);
    }
    v24 = *((_DWORD *)v4 + 1);
    v54 = v24;
    if ( v24 )
    {
      pPixels = (char *)v3->pPixels;
      v26 = *((_BYTE *)v4 + 16);
      v55 = *((_BYTE *)v4 + 17);
      v27 = v55;
      v28 = &pPixels[v7];
      v29 = (char *)v5->pPixels + v7;
      v60 = v28;
      v61 = v29;
      v58 = -(char)(1 << (8 - v55));
      v30 = *((unsigned int *)v4 + 2);
      v31 = (1 << (8 - v55)) - 1;
      v63 = v30;
      do
      {
        if ( v26 )
        {
          v33 = v28 + 1;
          *v28 = *v29 & ((1 << v26) - 1) | *v28 & -(char)(1 << v26);
          v32 = v29 + 1;
        }
        else
        {
          v32 = v29;
          v33 = v28;
        }
        v74 = v33;
        v56 = v32;
        if ( (_DWORD)v23 )
        {
          memmove(v33, v32, (unsigned int)v23);
          v28 = v60;
          v29 = v61;
          v24 = v54;
        }
        if ( v27 )
        {
          v74[v23] = v74[v23] & v31 | v58 & v56[v23];
        }
        v28 += v63;
        v29 += v63;
        v34 = v24-- == 1;
        v60 = v28;
        v54 = v24;
        v61 = v29;
      }
      while ( !v34 );
      v4 = a3;
      v5 = a1;
      v3 = a2;
    }
    v35 = v3->Pitch;
    v36 = v3->Height;
    v73 = v35;
    v67 = v36;
    if ( *((_DWORD *)v4 + 3) )
    {
      if ( (*((_DWORD *)v4 + 5) & 4) != 0 )
      {
        v52 = *(_DWORD *)v4 + 8 * v5->Pitch - v5->Width;
      }
      else
      {
        v52 = *(_DWORD *)v4;
      }
      v37 = v52 >> 3;
    }
    else
    {
      if ( *((_BYTE *)v4 + 16) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 145;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pClipParams->ExtraPixelsLeftMono == 0",
          145LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_BYTE *)v4 + 17) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 146;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pClipParams->ExtraPixelsRightMono == 0",
          146LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v35 = v73;
      v36 = v67;
      v37 = (unsigned int)(4 * *(_DWORD *)v4);
    }
    v38 = *((_DWORD *)v4 + 1);
    if ( v38 )
    {
      v39 = *((_BYTE *)v4 + 16);
      v68 = v39;
      v40 = v7 + v36 * v35;
      v41 = (char *)v3->pPixels + v40;
      v42 = (char *)v5->pPixels + v40;
      v43 = (1 << v39) - 1;
      v59 = *((_BYTE *)v4 + 17);
      v71 = v43;
      v44 = -(char)(1 << v39);
      v45 = (1 << (8 - v59)) - 1;
      v46 = *((unsigned int *)v4 + 2);
      v47 = -(char)(1 << (8 - v59));
      v64 = v46;
      do
      {
        if ( v39 )
        {
          v49 = v41 + 1;
          v48 = v42 + 1;
          *v41 = *v41 & v44 | *v42 & v43;
        }
        else
        {
          v48 = v42;
          v49 = v41;
        }
        if ( (_DWORD)v37 )
        {
          memmove(v49, v48, (unsigned int)v37);
          v47 = -(char)(1 << (8 - v59));
          v46 = v64;
          v45 = (1 << (8 - v59)) - 1;
          v39 = v68;
        }
        if ( v59 )
        {
          *((_BYTE *)v49 + v37) = *((_BYTE *)v49 + v37) & v45 | v47 & *((_BYTE *)v48 + v37);
        }
        v43 = v71;
        v41 += v46;
        v42 += v46;
        --v38;
      }
      while ( v38 );
    }
  }
  else
  {
    if ( *((_DWORD *)v4 + 3) )
    {
      if ( v10 )
      {
        v50 = *(_DWORD *)v4 + 8 * v5->Pitch - v5->Width;
      }
      else
      {
        v50 = *(_DWORD *)v4;
      }
      v11 = v50 >> 3;
    }
    else
    {
      if ( *((_BYTE *)v4 + 16) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 145;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pClipParams->ExtraPixelsLeftMono == 0",
          145LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_BYTE *)v4 + 17) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 146;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pClipParams->ExtraPixelsRightMono == 0",
          146LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v11 = (unsigned int)(4 * *(_DWORD *)v4);
    }
    v12 = *((_DWORD *)v4 + 1);
    if ( v12 )
    {
      v13 = *((_BYTE *)v4 + 16);
      v14 = (char *)v5->pPixels + v7;
      v15 = (char *)v3->pPixels + v7;
      v66 = v13;
      v16 = (1 << v13) - 1;
      v57 = *((_BYTE *)v4 + 17);
      v70 = v16;
      v17 = -(char)(1 << v13);
      v18 = (1 << (8 - v57)) - 1;
      v19 = *((unsigned int *)v4 + 2);
      v20 = -(char)(1 << (8 - v57));
      v62 = v19;
      do
      {
        if ( v13 )
        {
          v22 = v15 + 1;
          v21 = v14 + 1;
          *v15 = *v15 & v17 | *v14 & v16;
        }
        else
        {
          v21 = v14;
          v22 = v15;
        }
        if ( (_DWORD)v11 )
        {
          memmove(v22, v21, (unsigned int)v11);
          v20 = -(char)(1 << (8 - v57));
          v19 = v62;
          v18 = (1 << (8 - v57)) - 1;
          v13 = v66;
        }
        if ( v57 )
        {
          *((_BYTE *)v22 + v11) = *((_BYTE *)v22 + v11) & v18 | v20 & *((_BYTE *)v21 + v11);
        }
        v16 = v70;
        v15 += v19;
        v14 += v19;
        --v12;
      }
      while ( v12 );
    }
  }
}
