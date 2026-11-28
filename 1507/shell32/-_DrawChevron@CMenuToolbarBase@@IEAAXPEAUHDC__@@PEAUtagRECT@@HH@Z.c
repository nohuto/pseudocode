/*
 * XREFs of ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180546D04
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x1805493C0 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x180541C1C (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 */

void __fastcall CMenuToolbarBase::_DrawChevron(CMenuToolbarBase *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  tagRECT v5; // xmm0
  int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // r9
  int v12; // r15d
  int h; // edi
  int v14; // r13d
  int v15; // eax
  int v16; // r15d
  int v17; // r15d
  struct tagRECT *v18; // rax
  int v19; // r14d
  int v20; // r13d
  int v21; // eax
  DWORD SysColor; // eax
  COLORREF v23; // eax
  int v24; // r14d
  int v25; // r13d
  int v26; // eax
  struct tagRECT *v28; // [rsp+30h] [rbp-D0h]
  int v29; // [rsp+38h] [rbp-C8h]
  struct tagRECT *v30; // [rsp+38h] [rbp-C8h]
  int v31; // [rsp+40h] [rbp-C0h]
  tagRECT rc; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer; // [rsp+60h] [rbp-A0h] BYREF
  char v34[510]; // [rsp+62h] [rbp-9Eh] BYREF

  v5 = *a3;
  rc = v5;
  v9 = _mm_cvtsi128_si32((__m128i)v5);
  v10 = *((_QWORD *)this + 5);
  rc.right = v5.right - 3;
  rc.left = v9 + 3;
  v11 = *(_QWORD *)(v10 + 280);
  v31 = 4 * ((*(_DWORD *)(v11 + 20) - 4) / 4) + 4;
  v12 = ((v5.right + v9) >> 1) - v31 / 4;
  v29 = v12 + 4 * ((*(_DWORD *)(v11 + 20) - 4) / 4) + 3;
  h = (4 * ((*(_DWORD *)(v11 + 20) - 4) / 4) + 1) >> 2;
  v14 = (v5.top + v5.bottom) / 2 - 2 * h - 1;
  if ( (*((_DWORD *)this + 12) & 0x1000) != 0 )
  {
    Buffer = 0;
    memset_0(v34, 0, sizeof(v34));
    if ( LoadStringW(g_hinst, 0x3066u, &Buffer, 256) )
    {
      v15 = SendMessageW(*((HWND *)this + 2), 0x419u, *((int *)this + 15), 0LL);
      v16 = SendMessageW(*((HWND *)this + 2), 0x461u, v15, 0LL);
      v17 = 2 * (unsigned __int16)SendMessageW(*((HWND *)this + 2), 0x456u, 0LL, 0LL) + v16;
    }
    else
    {
      v17 = v29 + 12;
    }
    v18 = (struct tagRECT *)SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v30 = v18;
    *((_DWORD *)this + 24) = v17 + v31;
    v19 = -h;
    if ( -h <= h )
    {
      v20 = 2 * h + v14 - h;
      do
      {
        PatBlt(a2, v17, v20, 1, h, 0xF00021u);
        PatBlt(a2, v17 + 2 * h, v20, 1, h, 0xF00021u);
        v21 = 1;
        if ( v19 >= 0 )
          v21 = -1;
        ++v19;
        v17 += v21;
        ++v20;
      }
      while ( v19 <= h );
      v18 = v30;
    }
  }
  else
  {
    if ( a4 && !*((_QWORD *)this + 13) )
    {
      if ( *(_DWORD *)(v11 + 108) )
      {
        SysColor = GetSysColor(29);
        SHFillRectClr(a2, a3, SysColor);
        v23 = GetSysColor(13);
        SHOutlineRect(a2, a3, v23);
      }
      else
      {
        InflateRect(&rc, 0, -3);
        SHFillRectClr(a2, &rc, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 92LL));
        DrawEdge(a2, &rc, a5 != 0 ? 8 : 4, 0xFu);
        if ( a5 )
        {
          v14 = (v5.top + v5.bottom) / 2 - 2 * h;
          ++v12;
        }
      }
    }
    v18 = (struct tagRECT *)SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v28 = v18;
    v24 = -h;
    v25 = v14 + 1;
    if ( -h <= h )
    {
      do
      {
        PatBlt(a2, v12, v25, 1, h, 0xF00021u);
        PatBlt(a2, v12, v25 + 2 * h, 1, h, 0xF00021u);
        v26 = 1;
        if ( v24 >= 0 )
          v26 = -1;
        ++v24;
        v25 += v26;
        ++v12;
      }
      while ( v24 <= h );
      v18 = v28;
    }
  }
  SelectObject(a2, v18);
}
