/*
 * XREFs of ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 * Callers:
 *     ?BltValidInit@@YAHPEAUtagSMWP@@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     GetMonitorRect
 *     IntersectRect
 */

void __fastcall PreventInterMonitorBlts(struct tagCVR *a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 i; // r14
  RECT v7; // xmm0
  __int64 v8; // rax
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rbx
  __int64 v12; // rdi
  unsigned int v13; // r13d
  unsigned int v14; // r15d
  unsigned int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // [rsp+28h] [rbp-39h]
  __int64 v49; // [rsp+28h] [rbp-39h]
  RECT v50; // [rsp+38h] [rbp-29h] BYREF
  tagRECT v51; // [rsp+48h] [rbp-19h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-9h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp+7h] BYREF
  RECT rcSrc2; // [rsp+78h] [rbp+17h] BYREF
  __m128i v55; // [rsp+88h] [rbp+27h] BYREF

  v50 = 0LL;
  rcDst = 0LL;
  v51 = 0LL;
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)a1 + 56)) )
  {
    v4 = *((unsigned int *)a1 + 18);
    v5 = *((unsigned int *)a1 + 19);
    rcSrc1.left = *((_DWORD *)a1 + 14) - v4;
    rcSrc1.right = *((_DWORD *)a1 + 16) - v4;
    rcSrc1.top = *((_DWORD *)a1 + 15) - v5;
    rcSrc1.bottom = *((_DWORD *)a1 + 17) - v5;
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v5, v2, v3) + 58104) + 104LL); i; i = *(_QWORD *)(i + 56) )
    {
      v7 = (RECT)*GetMonitorRect(&v55, i);
      v8 = *(_QWORD *)(i + 40);
      rcSrc2 = v7;
      if ( (*(_DWORD *)(v8 + 24) & 1) != 0 && IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
      {
        v9 = *((_DWORD *)a1 + 18);
        v10 = *((_DWORD *)a1 + 19);
        v11 = *(_QWORD *)&rcDst.left;
        v12 = *(_QWORD *)&rcDst.right;
        v13 = v10 + rcDst.top;
        v14 = v9 + rcDst.left;
        v50.top = v10 + rcDst.top;
        v15 = v9 + rcDst.right;
        v50.left = v9 + rcDst.left;
        v50.right = v9 + rcDst.right;
        v50.bottom = v10 + rcDst.bottom;
        IntersectRect(&v51, &v50, &rcSrc2);
        v20 = *(_QWORD *)&v51.left - *(_QWORD *)&v50.left;
        if ( *(_QWORD *)&v51.left == *(_QWORD *)&v50.left )
        {
          v20 = *(_QWORD *)&v51.right - *(_QWORD *)&v50.right;
        }
        if ( v20 )
        {
          if ( !*((_QWORD *)a1 + 15) )
          {
            *((_QWORD *)a1 + 15) = CreateEmptyRgn(v17, v16, v18);
          }
          UserSessionState = W32GetUserSessionState(v17, v16, v18, v19);
          LODWORD(v48) = v50.bottom;
          GreSetRectRgn(*(_QWORD *)(UserSessionState + 64496), v14, v13, v15, v48);
          v27 = W32GetUserSessionState(v24, v23, v25, v26);
          LODWORD(v49) = v51.bottom;
          GreSetRectRgn(
            *(_QWORD *)(v27 + 44224),
            (unsigned int)v51.left,
            (unsigned int)v51.top,
            (unsigned int)v51.right,
            v49);
          v32 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30, v31) + 44224);
          v37 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35, v36) + 64496);
          v42 = W32GetUserSessionState(v39, v38, v40, v41);
          GreCombineRgn(*(_QWORD *)(v42 + 64496), v37, v32, 4LL);
          v47 = W32GetUserSessionState(v44, v43, v45, v46);
          GreCombineRgn(*((_QWORD *)a1 + 15), *((_QWORD *)a1 + 15), *(_QWORD *)(v47 + 64496), 2LL);
        }
        else
        {
          v21 = v11 - *(_QWORD *)&rcSrc1.left;
          if ( !v21 )
          {
            v21 = v12 - *(_QWORD *)&rcSrc1.right;
          }
          if ( !v21 )
          {
            return;
          }
        }
      }
    }
  }
}
