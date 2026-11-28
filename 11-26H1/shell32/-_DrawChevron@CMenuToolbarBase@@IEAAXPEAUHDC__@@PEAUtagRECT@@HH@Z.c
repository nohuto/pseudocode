/*
 * XREFs of ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180565914
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180567B70 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x1805649D8 (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 */

void __fastcall CMenuToolbarBase::_DrawChevron(CMenuToolbarBase *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  tagRECT v5; // xmm0
  __int64 v6; // rax
  __int64 v11; // r9
  int v12; // ebp
  int v13; // ebx
  int h; // esi
  int v15; // r13d
  int v16; // eax
  int v17; // ebx
  int v18; // r15d
  HGDIOBJ v19; // rax
  int v20; // r14d
  int v21; // eax
  int v22; // ebx
  int v23; // eax
  int v24; // r13d
  int v25; // r15d
  DWORD SysColor; // eax
  COLORREF v27; // eax
  int v28; // ecx
  int v29; // r14d
  int v30; // r15d
  int v31; // ebx
  int v32; // eax
  int v33; // [rsp+30h] [rbp-268h]
  HGDIOBJ v34; // [rsp+38h] [rbp-260h]
  tagRECT rc; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  v5 = *a3;
  v6 = *((_QWORD *)this + 5);
  rc = v5;
  rc.right = v5.right - 3;
  rc.left = _mm_cvtsi128_si32((__m128i)v5) + 3;
  v11 = *(_QWORD *)(v6 + 280);
  v12 = 4 * ((*(_DWORD *)(v11 + 20) - 4) / 4);
  v13 = ((v5.right - 3 + rc.left) >> 1) - (v12 + 4) / 4;
  h = ((v12 | 3) - 2) >> 2;
  v15 = (v5.top + v5.bottom) / 2;
  if ( (*((_DWORD *)this + 12) & 0x1000) != 0 )
  {
    memset_0(Buffer, 0, sizeof(Buffer));
    if ( LoadStringW(g_hinst, 0x3066u, Buffer, 256) )
    {
      v16 = SendMessageW(*((HWND *)this + 2), 0x419u, *((int *)this + 15), 0LL);
      v17 = SendMessageW(*((HWND *)this + 2), 0x461u, v16, 0LL);
      v18 = v17 + 2 * (unsigned __int16)SendMessageW(*((HWND *)this + 2), 0x456u, 0LL, 0LL);
    }
    else
    {
      v18 = v12 + v13 + 15;
    }
    v19 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v34 = v19;
    *((_DWORD *)this + 24) = v18 + v12 + 4;
    v20 = -h;
    if ( -h <= h )
    {
      v21 = v15 - 1;
      do
      {
        v22 = v20 + v21;
        PatBlt(a2, v18, v20 + v21, 1, h, 0xF00021u);
        PatBlt(a2, v18 + 2 * h, v22, 1, h, 0xF00021u);
        v23 = v20++;
        v18 += ((v23 >> 31) & 2) - 1;
        v21 = v15 - 1;
      }
      while ( v20 <= h );
LABEL_17:
      v19 = v34;
    }
  }
  else
  {
    v24 = v15 - 2 * h;
    v25 = v24 - 1;
    if ( a4 && !*((_QWORD *)this + 13) )
    {
      if ( *(_DWORD *)(v11 + 108) )
      {
        SysColor = GetSysColor(29);
        SHFillRectClr(a2, a3, SysColor);
        v27 = GetSysColor(13);
        SHOutlineRect(a2, a3, v27);
      }
      else
      {
        InflateRect(&rc, 0, -3);
        SHFillRectClr(a2, &rc, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 92LL));
        DrawEdge(a2, &rc, a5 != 0 ? 8 : 4, 0xFu);
        if ( a5 )
        {
          v25 = v24;
          ++v13;
        }
      }
    }
    v19 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v28 = h + v13;
    v29 = -h;
    v34 = v19;
    v30 = v25 + 1;
    v33 = h + v13;
    if ( -h <= h )
    {
      do
      {
        v31 = v29 + v28;
        PatBlt(a2, v29 + v28, v30, 1, h, 0xF00021u);
        PatBlt(a2, v31, v30 + 2 * h, 1, h, 0xF00021u);
        v28 = v33;
        v32 = (v29++ >> 31) & 2;
        v30 = v32 + v30 - 1;
      }
      while ( v29 <= h );
      goto LABEL_17;
    }
  }
  SelectObject(a2, v19);
}
