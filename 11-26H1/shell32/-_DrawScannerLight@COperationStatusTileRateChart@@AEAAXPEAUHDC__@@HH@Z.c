/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x1800C65C4
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180041680 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        HDC a2,
        int a3,
        int a4)
{
  int v7; // eax
  __int64 v8; // r14
  char v9; // r15
  int v10; // edi
  int v11; // r12d
  ULONGLONG TickCount64; // rax
  __int64 v13; // rcx
  double v14; // xmm0_8
  double v15; // xmm1_8
  double v16; // xmm2_8
  int v17; // r13d
  int v18; // r8d
  int v19; // r12d
  int v20; // ecx
  int v21; // r10d
  int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // r10d
  int v25; // r9d
  int v26; // r11d
  int v27; // r15d
  int v28; // eax
  int v29; // r15d
  __int64 v30; // rbx
  int v31; // esi
  int v32; // esi
  __int64 v33; // rbx
  int v34; // [rsp+30h] [rbp-50h] BYREF
  int v35; // [rsp+38h] [rbp-48h]
  unsigned int v36; // [rsp+3Ch] [rbp-44h]
  unsigned int v37; // [rsp+40h] [rbp-40h]
  int v38; // [rsp+44h] [rbp-3Ch]
  int v39; // [rsp+48h] [rbp-38h]
  __int64 v40; // [rsp+50h] [rbp-30h] BYREF
  __int64 v41; // [rsp+58h] [rbp-28h] BYREF
  __int64 v42; // [rsp+60h] [rbp-20h] BYREF
  int v43; // [rsp+68h] [rbp-18h]
  int v44; // [rsp+6Ch] [rbp-14h]

  v39 = a4;
  v35 = a3;
  v41 = 0LL;
  v7 = GdipCreateFromHDC(a2, &v41);
  v8 = v41;
  v42 = v41;
  v43 = 0;
  if ( !v7 )
  {
    v9 = *((_BYTE *)this + 32);
    v10 = 2 - (v9 != 0);
    v34 = 126;
    SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v34, 0LL);
    if ( *((double *)this + 255) < 0.0 )
    {
      *((_QWORD *)this + 255) = 0LL;
      *((_QWORD *)this + 256) = GetTickCount64();
    }
    else
    {
      v11 = v34;
      TickCount64 = GetTickCount64();
      v13 = TickCount64 - *((_QWORD *)this + 256);
      *((_QWORD *)this + 256) = TickCount64;
      if ( v13 < 0 )
        v14 = (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1))
            + (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1));
      else
        v14 = (double)(int)v13;
      v15 = fmin(3.0, v14 / 22.0) * 14.66666666666667 + *((double *)this + 255);
      *((double *)this + 255) = v15;
      v16 = (double)(a3 - 4);
      if ( (double)(1000 * v11) / v16 + 1000.0 < v15 )
      {
        *((_QWORD *)this + 255) = 0xBFF0000000000000uLL;
        *((_QWORD *)this + 256) = 0LL;
      }
      else
      {
        v17 = v11 / 2;
        v34 = (int)(v15 * v16 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v34, 0LL);
        v18 = v34 - v11;
        v38 = v34 - v11;
        v19 = v34 - v11 + v11 / 2;
        v20 = (unsigned __int8)BYTE2(*((_DWORD *)this + 514));
        v21 = *((unsigned __int8 *)this + 2056);
        v22 = *((_WORD *)this + 1028) & 0xFF00;
        v23 = v20 | v22 | ((v21 | 0x2600u) << 16);
        v36 = v20 | v22 | ((v21 | 0x2600) << 16);
        v24 = v20 | v22 | (v21 << 16);
        v37 = v24;
        v25 = v35 + -(v9 != 0) - 2;
        LODWORD(v41) = v25;
        v26 = v19;
        if ( v19 >= v25 )
          v26 = v35 + -(v9 != 0) - 2;
        v27 = a4;
        if ( !__OFSUB__(a4, a4 - 2) )
          v27 = a4 - 2;
        v28 = v10;
        if ( v18 > v10 )
          v28 = v18;
        v34 = v28;
        v35 = v26 - v28;
        v29 = v27 - 7;
        if ( v26 - v28 > 0 && v29 > 0 )
        {
          v42 = (unsigned int)v18;
          v43 = v17;
          v44 = a4;
          v40 = 0LL;
          GdipCreateLineBrushFromRectI(&v42, v24, (unsigned int)v23, 0LL, 0, &v40);
          v30 = v40;
          GdipSetLineWrapMode(v40, 3LL);
          GdipFillRectangleI(v8, v30, (unsigned int)v34, 7LL, v35, v29);
          GdipDeleteBrush(v30);
          v23 = v36;
          v24 = v37;
          v18 = v38;
          v25 = v41;
        }
        v31 = v18 + 2 * v17;
        if ( v31 >= v25 )
          v31 = v25;
        if ( v19 > v10 )
          v10 = v19;
        v32 = v31 - v10;
        if ( v32 > 0 && v29 > 0 )
        {
          v42 = (unsigned int)v19;
          v43 = v17;
          v44 = v39;
          v40 = 0LL;
          GdipCreateLineBrushFromRectI(&v42, v23, v24, 0LL, 0, &v40);
          v33 = v40;
          GdipSetLineWrapMode(v40, 3LL);
          GdipFillRectangleI(v8, v33, (unsigned int)v10, 7LL, v32, v29);
          GdipDeleteBrush(v33);
        }
      }
    }
  }
  GdipDeleteGraphics(v8);
}
