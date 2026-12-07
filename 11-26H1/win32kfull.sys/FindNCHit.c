/*
 * XREFs of FindNCHit
 * Callers:
 *     xxxMNLoop
 *     xxxRealDefWindowProc
 * Callees:
 *     __security_check_cookie
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     PtInRect
 *     SizeBoxHwnd
 */

__int64 __fastcall FindNCHit(__int64 a1, int a2)
{
  __int64 v2; // r9
  int v4; // r13d
  unsigned int v5; // r15d
  int WindowDpiLastNotify; // r15d
  int v7; // r14d
  _DWORD *v8; // rcx
  int y; // r8d
  __int64 v10; // r9
  unsigned int v11; // edi
  RECT v12; // xmm2
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // rax
  unsigned __int8 v17; // r8
  LONG v18; // r12d
  LONG v19; // esi
  LONG v20; // r12d
  __int64 v21; // rbx
  __int64 v22; // rcx
  int DpiDependentMetric; // eax
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // r9
  int WindowBordersForDpi; // eax
  _DWORD *v28; // r9
  int v29; // r12d
  LONG v30; // ecx
  _BYTE *v31; // r9
  int v32; // eax
  int v33; // ecx
  int v34; // ebx
  int v35; // eax
  int v36; // r12d
  __int64 v37; // rdx
  __int64 v38; // r8
  char *v39; // rax
  int v40; // esi
  int v41; // esi
  char v42; // cl
  __int64 v43; // rax
  int v44; // eax
  LONG v45; // [rsp+38h] [rbp-69h]
  LONG left; // [rsp+38h] [rbp-69h]
  LONG v47; // [rsp+48h] [rbp-59h]
  LONG v48; // [rsp+48h] [rbp-59h]
  POINT pt; // [rsp+50h] [rbp-51h]
  RECT rc; // [rsp+58h] [rbp-49h] BYREF
  __int64 v51; // [rsp+68h] [rbp-39h]
  __int64 v52; // [rsp+78h] [rbp-29h]
  RECT v53; // [rsp+88h] [rbp-19h] BYREF
  __int64 v54; // [rsp+98h] [rbp-9h]
  __int64 v55; // [rsp+A0h] [rbp-1h]
  __int64 v56; // [rsp+A8h] [rbp+7h]
  RECT v57; // [rsp+B8h] [rbp+17h]

  v2 = *(_QWORD *)(a1 + 40);
  v54 = a1;
  v4 = 3;
  v5 = *(_DWORD *)(v2 + 288);
  v53 = 0LL;
  rc = 0LL;
  if ( (v5 & 0xF) == 3 )
  {
    WindowDpiLastNotify = (v5 >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v2 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
  }
  else if ( (v5 & 0xF) == 0
         && (v16 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 488LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v16 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL) + 272LL);
  }
  v7 = (__int16)a2;
  pt.y = SHIWORD(a2);
  pt.x = (__int16)a2;
  if ( !PtInRect((const RECT *)(v2 + 88), pt) )
  {
    return 0LL;
  }
  v11 = 2;
  if ( (*(_BYTE *)(v10 + 31) & 0x20) != 0 )
  {
    v19 = v8[2] - 4;
    v20 = v8[1] + 4;
    left = *v8 + 4;
    if ( y >= v8[3] - 4 || v7 >= v19 || y < v20 || v7 < *v8 + 4 )
    {
      return v11;
    }
    goto LABEL_26;
  }
  v12 = *(RECT *)(v10 + 104);
  v13 = *(_QWORD *)(v10 + 112);
  v55 = v13;
  v57 = v12;
  v14 = *(_QWORD *)&v12.left;
  v52 = *(_QWORD *)&v12.left;
  if ( v7 < (int)v13 && v7 >= v12.left )
  {
    if ( y >= v12.top && y < SHIDWORD(v13) )
    {
      return 1LL;
    }
    v14 = v52;
  }
  v17 = *(_BYTE *)(v10 + 25);
  if ( (v17 & 2) != 0 )
  {
    v45 = v14 - 2;
    v18 = HIDWORD(v13) + 2;
    rc.left = v14 - 2;
    rc.bottom = HIDWORD(v13) + 2;
    v47 = v13 + 2;
    rc.right = v13 + 2;
    v51 = (unsigned int)(HIDWORD(v14) - 2);
    rc.top = HIDWORD(v14) - 2;
  }
  else
  {
    rc = v12;
    v18 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v12, 12));
    LODWORD(v51) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v12, 4));
    v47 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v12, 8));
    v45 = _mm_cvtsi128_si32((__m128i)v12);
  }
  if ( (*(_BYTE *)(v10 + 16) & 2) != 0 )
  {
    if ( ((v17 ^ *(_BYTE *)(v10 + 26)) & 0x40) != 0 )
    {
      v45 -= GetDpiDependentMetric(0, WindowDpiLastNotify);
      rc.left = v45;
    }
    else
    {
      v47 += GetDpiDependentMetric(0, WindowDpiLastNotify);
      rc.right = v47;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 16LL) & 4) != 0 )
  {
    v18 += GetDpiDependentMetric(1, WindowDpiLastNotify);
    rc.bottom = v18;
  }
  v56 = *(_QWORD *)(a1 + 40);
  if ( PtInRect(&rc, pt) )
  {
    if ( (*(_BYTE *)(v25 + 25) & 2) != 0 )
    {
      rc.left = v45 + 2;
      rc.bottom = v18 - 2;
      rc.right = v47 - 2;
      rc.top = v51 + 2;
      if ( !PtInRect(&rc, pt) )
      {
        return 18LL;
      }
    }
    v42 = *(_BYTE *)(v25 + 16);
    if ( (v42 & 4) == 0 || pt.y < v57.bottom )
    {
      return 7LL;
    }
    if ( (v42 & 2) != 0 )
    {
      v43 = SizeBoxHwnd(a1);
      if ( v7 >= (int)v55 )
      {
        v44 = v43 != 0 ? 0xD : 0;
        return (unsigned int)(v44 + 4);
      }
      if ( (*(_BYTE *)(v56 + 26) & 0x40) != 0 && v7 < (int)v52 )
      {
        v44 = v43 != 0 ? 0xC : 0;
        return (unsigned int)(v44 + 4);
      }
    }
    return 6LL;
  }
  WindowBordersForDpi = GetWindowBordersForDpi(
                          *(_DWORD *)(v25 + 28),
                          *(unsigned int *)(v25 + 24),
                          v25,
                          v26,
                          WindowDpiLastNotify);
  v28 = *(_DWORD **)(a1 + 40);
  v29 = v28[23];
  v19 = v28[24] - WindowBordersForDpi;
  v53.left = WindowBordersForDpi + v28[22];
  v20 = WindowBordersForDpi + v29;
  left = v53.left;
  v30 = v28[25] - WindowBordersForDpi;
  v53.right = v19;
  v53.bottom = v30;
  v48 = v30;
  v53.top = v20;
  if ( PtInRect(&v53, pt) )
  {
    y = pt.y;
    if ( pt.y < (int)v51 )
    {
      if ( (v31[30] & 0xC0) != 0xC0 )
      {
        return (v31[16] & 1) != 0 ? 5 : 0;
      }
LABEL_26:
      v21 = v54;
      v22 = *(_QWORD *)(v54 + 40);
      if ( (*(_BYTE *)(v22 + 26) & 0x40) != 0 )
      {
        v7 = *(_DWORD *)(v22 + 88) + *(_DWORD *)(v22 + 96) - v7;
      }
      if ( y >= v20 )
      {
        if ( *(char *)(v22 + 24) >= 0 )
        {
          DpiDependentMetric = GetDpiDependentMetric(2, WindowDpiLastNotify);
          v24 = 12;
        }
        else
        {
          DpiDependentMetric = GetDpiDependentMetric(22, WindowDpiLastNotify);
          v24 = 23;
        }
        v36 = DpiDependentMetric + v20;
        v38 = (unsigned int)GetDpiDependentMetric(v24, WindowDpiLastNotify);
        if ( pt.y >= v36 && (*(_BYTE *)(*(_QWORD *)(v21 + 40) + 16LL) & 1) != 0 )
        {
          return 5LL;
        }
        if ( v7 >= left && v7 < v19 && pt.y < v36 )
        {
          v39 = *(char **)(v21 + 40);
          LOBYTE(v37) = v39[30];
          if ( (v37 & 8) != 0 )
          {
            if ( v7 >= (int)v38 + left )
            {
              v40 = v19 - v38;
              if ( v7 >= v40 )
              {
                return 20LL;
              }
              if ( v39[24] >= 0 )
              {
                if ( (v37 & 3) != 0 )
                {
                  v41 = v40 - v38;
                  if ( v7 >= v41 )
                  {
                    return 9LL;
                  }
                  if ( v7 >= v41 - (int)v38 )
                  {
                    return 8;
                  }
                }
                else if ( (v39[25] & 4) != 0 && v7 >= v40 - (int)v38 )
                {
                  return 21;
                }
              }
            }
            else if ( (unsigned int)HasCaptionIcon(v21, v37, v38, 8LL) )
            {
              return 3LL;
            }
          }
        }
      }
      return v11;
    }
    return 0LL;
  }
  if ( (v31[30] & 4) == 0 )
  {
    return 18LL;
  }
  if ( (char)v31[24] >= 0 )
  {
    v32 = GetDpiDependentMetric(13, WindowDpiLastNotify);
    v33 = 12;
  }
  else
  {
    v32 = GetDpiDependentMetric(24, WindowDpiLastNotify);
    v33 = 23;
  }
  v34 = -v32;
  v35 = -(int)GetDpiDependentMetric(v33, WindowDpiLastNotify);
  if ( pt.y >= v20 - v34 )
  {
    v4 = 0;
    if ( pt.y >= v34 + v48 )
    {
      v4 = 6;
    }
  }
  if ( v7 >= left - v35 )
  {
    if ( v7 >= v19 + v35 )
    {
      v4 += 2;
    }
  }
  else
  {
    ++v4;
  }
  return (unsigned int)(v4 + 9);
}
