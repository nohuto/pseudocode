/*
 * XREFs of DrawEdge
 * Callers:
 *     ?DrawGroove@@YAXPEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@H@Z
 *     DrawPushButton
 *     xxxDrawCaptionBar
 *     xxxDrawWindowFrame
 *     xxxMenuDraw
 *     xxxMNDrawFullNC
 * Callees:
 *     ?DrawDiagonal@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@2I@Z
 *     ?FillTriangle@@YAHPEAUHDC__@@PEAUtagRECT@@PEAUHBRUSH__@@I@Z
 *     FillRect
 *     GrePolyPatBlt
 */

BOOL DrawEdge(HDC hdc, LPRECT qrc, UINT edge, UINT grfFlags)
{
  BOOL v4; // edi
  __int16 v5; // bx
  __int64 UserSessionState; // rax
  __int64 v9; // r9
  tagRECT v10; // xmm6
  LONG bottom; // r12d
  __int16 v12; // cx
  __m128i v13; // xmm0
  int right; // r15d
  int left; // r14d
  __int16 v16; // bx
  int top; // esi
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  HBRUSH v27; // rdi
  HBRUSH v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // eax
  __int64 v50; // r8
  int v51; // eax
  HBRUSH v52; // r8
  UINT v53; // [rsp+38h] [rbp-69h]
  RECT v54; // [rsp+40h] [rbp-61h] BYREF
  LPRECT v55; // [rsp+50h] [rbp-51h]
  int v56; // [rsp+58h] [rbp-49h] BYREF
  int v57; // [rsp+5Ch] [rbp-45h]
  int v58; // [rsp+60h] [rbp-41h]
  int v59; // [rsp+64h] [rbp-3Dh]
  _QWORD v60[12]; // [rsp+68h] [rbp-39h]

  v4 = 1;
  v53 = edge;
  v5 = grfFlags;
  v55 = qrc;
  UserSessionState = W32GetUserSessionState(hdc, qrc, edge, grfFlags);
  v10 = *qrc;
  bottom = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)qrc, 12));
  LOWORD(UserSessionState) = *(_WORD *)(*(_QWORD *)(UserSessionState + 21040) + 6996LL);
  v12 = v5 | 0x8000;
  v13 = _mm_srli_si128(*(__m128i *)qrc, 4);
  right = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)qrc, 8));
  v54 = *qrc;
  if ( (_WORD)UserSessionState != 1 )
  {
    v12 = v5;
  }
  left = _mm_cvtsi128_si32((__m128i)v10);
  v16 = v12 | 0x4000;
  top = _mm_cvtsi128_si32(v13);
  if ( (v12 & 0x8000) == 0 )
  {
    v16 = v12;
  }
  v18 = v53;
  v19 = v53 & 3;
  if ( (v53 & 3) == 0 )
  {
    goto LABEL_27;
  }
  while ( 1 )
  {
    if ( (v16 & 0x4000) != 0 )
    {
      v49 = v19 & 3;
      if ( v16 < 0 )
      {
        v28 = v49
            ? *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040) + 4744LL)
            : *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040) + 4736LL);
      }
      else
      {
        v28 = v49
            ? *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040) + 4824LL)
            : *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040) + 4816LL);
      }
      v27 = v28;
    }
    else
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 2;
          if ( v22 )
          {
            if ( v22 != 4 )
            {
              return 0;
            }
            v42 = *(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040);
            v27 = (v16 & 0x1000) != 0 ? *(HBRUSH *)(v42 + 4824) : *(HBRUSH *)(v42 + 4864);
            v28 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v42, v41, v43, v44) + 21040) + 4872LL);
          }
          else
          {
            v24 = *(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040);
            v27 = (v16 & 0x1000) != 0 ? *(HBRUSH *)(v24 + 4872) : *(HBRUSH *)(v24 + 4856);
            v28 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v24, v23, v25, v26) + 21040) + 4824LL);
          }
        }
        else
        {
          v46 = *(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040);
          v27 = (v16 & 0x1000) != 0 ? *(HBRUSH *)(v46 + 4864) : *(HBRUSH *)(v46 + 4824);
          v28 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v46, v45, v47, v48) + 21040) + 4856LL);
        }
      }
      else
      {
        v30 = *(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040);
        v27 = (v16 & 0x1000) != 0 ? *(HBRUSH *)(v30 + 4856) : *(HBRUSH *)(v30 + 4872);
        v28 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v30, v29, v31, v32) + 21040) + 4864LL);
      }
    }
    if ( (v16 & 0x10) != 0 )
    {
      v39 = DrawDiagonal(hdc, &v54, v27, v28, v16);
      bottom = v54.bottom;
      right = v54.right;
      top = v54.top;
      left = v54.left;
      v10 = v54;
    }
    else
    {
      v33 = 0;
      if ( (v16 & 4) != 0 )
      {
        --right;
        v57 = top;
        v54.right = right;
        v10 = v54;
        v56 = right;
        v59 = bottom - top;
        v33 = 1;
        v58 = 1;
        v60[0] = v28;
      }
      if ( (v16 & 8) != 0 )
      {
        v54.bottom = --bottom;
        v10 = v54;
        v34 = 3LL * v33;
        *(&v56 + 2 * v34) = left;
        *(&v58 + 2 * v34) = right - left;
        ++v33;
        *(&v57 + 2 * v34) = bottom;
        *(&v59 + 2 * v34) = 1;
        v60[v34] = v28;
      }
      if ( (v16 & 1) != 0 )
      {
        v35 = v33++;
        v36 = 3 * v35;
        *(&v56 + 2 * v36) = left++;
        *(&v57 + 2 * v36) = top;
        v54.left = left;
        v10 = v54;
        *(&v58 + 2 * v36) = 1;
        *(&v59 + 2 * v36) = bottom - top;
        v60[v36] = v27;
      }
      if ( (v16 & 2) != 0 )
      {
        v37 = v33++;
        v38 = 3 * v37;
        *(&v57 + 2 * v38) = top++;
        *(&v56 + 2 * v38) = left;
        v54.top = top;
        v10 = v54;
        *(&v58 + 2 * v38) = right - left;
        *(&v59 + 2 * v38) = 1;
        v60[v38] = v27;
      }
      v39 = GrePolyPatBlt((__int64)hdc, 15728673, (struct _POLYPATBLT *)&v56, v33);
    }
    v18 = v53;
    v4 = v39;
LABEL_27:
    v19 = v18 & 0xC;
    if ( (v18 & 0xC) == 0 )
    {
      break;
    }
    v18 = (unsigned int)v18 & 0xFFFFFFF3;
    v53 = v18;
  }
  if ( (v16 & 0x800) != 0 )
  {
    if ( (v16 & 0x10) != 0 )
    {
      if ( v16 < 0 )
      {
        v50 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040) + 4736LL);
      }
      else
      {
        v50 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040) + 4816LL);
      }
      v51 = FillTriangle(hdc, &v54, v50, v16);
      v10 = v54;
    }
    else
    {
      if ( v16 < 0 )
      {
        v52 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040) + 4736LL);
      }
      else
      {
        v52 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v18, 4096LL, 0x8000LL, v9) + 21040) + 4816LL);
      }
      v51 = FillRect(hdc, &v54, v52);
    }
    v4 = v51;
  }
  if ( (v16 & 0x2000) != 0 )
  {
    *v55 = v10;
  }
  return v4;
}
