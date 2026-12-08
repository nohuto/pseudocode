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
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 i; // r14
  RECT v5; // xmm0
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // [rsp+28h] [rbp-39h]
  __int64 v36; // [rsp+28h] [rbp-39h]
  RECT v37; // [rsp+38h] [rbp-29h] BYREF
  tagRECT v38; // [rsp+48h] [rbp-19h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-9h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp+7h] BYREF
  RECT rcSrc2; // [rsp+78h] [rbp+17h] BYREF
  __m128i v42; // [rsp+88h] [rbp+27h] BYREF

  v37 = 0LL;
  rcDst = 0LL;
  v38 = 0LL;
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)a1 + 56)) )
  {
    v2 = *((unsigned int *)a1 + 18);
    v3 = *((unsigned int *)a1 + 19);
    rcSrc1.left = *((_DWORD *)a1 + 14) - v2;
    rcSrc1.right = *((_DWORD *)a1 + 16) - v2;
    rcSrc1.top = *((_DWORD *)a1 + 15) - v3;
    rcSrc1.bottom = *((_DWORD *)a1 + 17) - v3;
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v2, v3) + 58104) + 104LL); i; i = *(_QWORD *)(i + 56) )
    {
      v5 = (RECT)*GetMonitorRect(&v42, i);
      v6 = *(_QWORD *)(i + 40);
      rcSrc2 = v5;
      if ( (*(_DWORD *)(v6 + 24) & 1) != 0 && IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
      {
        v7 = *((_DWORD *)a1 + 18);
        v8 = *((_DWORD *)a1 + 19);
        v9 = *(_QWORD *)&rcDst.left;
        v10 = *(_QWORD *)&rcDst.right;
        v11 = v8 + rcDst.top;
        v12 = v7 + rcDst.left;
        v37.top = v8 + rcDst.top;
        v13 = v7 + rcDst.right;
        v37.left = v7 + rcDst.left;
        v37.right = v7 + rcDst.right;
        v37.bottom = v8 + rcDst.bottom;
        IntersectRect(&v38, &v37, &rcSrc2);
        v17 = *(_QWORD *)&v38.left - *(_QWORD *)&v37.left;
        if ( *(_QWORD *)&v38.left == *(_QWORD *)&v37.left )
        {
          v17 = *(_QWORD *)&v38.right - *(_QWORD *)&v37.right;
        }
        if ( v17 )
        {
          if ( !*((_QWORD *)a1 + 15) )
          {
            *((_QWORD *)a1 + 15) = CreateEmptyRgn(v15, v14, v16);
          }
          UserSessionState = W32GetUserSessionState(v15, v14);
          LODWORD(v35) = v37.bottom;
          GreSetRectRgn(*(_QWORD *)(UserSessionState + 64496), v12, v11, v13, v35);
          v22 = W32GetUserSessionState(v21, v20);
          LODWORD(v36) = v38.bottom;
          GreSetRectRgn(
            *(_QWORD *)(v22 + 44224),
            (unsigned int)v38.left,
            (unsigned int)v38.top,
            (unsigned int)v38.right,
            v36);
          v25 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 44224);
          v28 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 64496);
          v31 = W32GetUserSessionState(v30, v29);
          GreCombineRgn(*(_QWORD *)(v31 + 64496), v28, v25, 4LL);
          v34 = W32GetUserSessionState(v33, v32);
          GreCombineRgn(*((_QWORD *)a1 + 15), *((_QWORD *)a1 + 15), *(_QWORD *)(v34 + 64496), 2LL);
        }
        else
        {
          v18 = v9 - *(_QWORD *)&rcSrc1.left;
          if ( !v18 )
          {
            v18 = v10 - *(_QWORD *)&rcSrc1.right;
          }
          if ( !v18 )
          {
            return;
          }
        }
      }
    }
  }
}
