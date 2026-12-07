/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int v5; // r13d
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
  __int64 v34; // [rsp+20h] [rbp-60h]
  __int64 v35; // [rsp+20h] [rbp-60h]
  __int64 v36; // [rsp+20h] [rbp-60h]
  __int64 v37; // [rsp+28h] [rbp-58h]
  __int64 v38; // [rsp+28h] [rbp-58h]
  int v39; // [rsp+30h] [rbp-50h] BYREF
  int v40; // [rsp+38h] [rbp-48h]
  unsigned int v41; // [rsp+3Ch] [rbp-44h]
  unsigned int v42; // [rsp+40h] [rbp-40h]
  int v43; // [rsp+44h] [rbp-3Ch]
  int v44; // [rsp+48h] [rbp-38h]
  __int64 v45; // [rsp+50h] [rbp-30h] BYREF
  __int64 v46; // [rsp+58h] [rbp-28h] BYREF
  __int64 v47; // [rsp+60h] [rbp-20h] BYREF
  int v48; // [rsp+68h] [rbp-18h]
  int v49; // [rsp+6Ch] [rbp-14h]

  v44 = a4;
  v5 = a3;
  v40 = a3;
  v46 = 0LL;
  v7 = GdipCreateFromHDC(a2, (__int64)&v46, a3);
  v8 = v46;
  v47 = v46;
  v48 = 0;
  if ( !v7 )
  {
    v9 = *((_BYTE *)this + 32);
    v10 = 2 - (v9 != 0);
    v39 = 126;
    SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v39, 0LL);
    if ( *((double *)this + 255) < 0.0 )
    {
      *((_QWORD *)this + 255) = 0LL;
      *((_QWORD *)this + 256) = GetTickCount64();
    }
    else
    {
      v11 = v39;
      TickCount64 = GetTickCount64();
      v13 = TickCount64 - *((_QWORD *)this + 256);
      *((_QWORD *)this + 256) = TickCount64;
      if ( v13 < 0 )
      {
        v14 = (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1))
            + (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1));
      }
      else
      {
        v14 = (double)(int)v13;
      }
      v15 = fmin(3.0, v14 / 22.0) * 14.66666666666667 + *((double *)this + 255);
      *((double *)this + 255) = v15;
      v16 = (double)(v5 - 4);
      if ( (double)(1000 * v11) / v16 + 1000.0 < v15 )
      {
        *((_QWORD *)this + 255) = 0xBFF0000000000000uLL;
        *((_QWORD *)this + 256) = 0LL;
      }
      else
      {
        v17 = v11 / 2;
        v39 = (int)(v15 * v16 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v39, 0LL);
        v18 = v39 - v11;
        v43 = v39 - v11;
        v19 = v39 - v11 + v11 / 2;
        v20 = (unsigned __int8)BYTE2(*((_DWORD *)this + 514));
        v21 = *((unsigned __int8 *)this + 2056);
        v22 = *((_WORD *)this + 1028) & 0xFF00;
        v23 = v20 | v22 | ((v21 | 0x2600u) << 16);
        v41 = v20 | v22 | ((v21 | 0x2600) << 16);
        v24 = v20 | v22 | (v21 << 16);
        v42 = v24;
        v25 = v40 + -(v9 != 0) - 2;
        LODWORD(v46) = v25;
        v26 = v19;
        if ( v19 >= v25 )
        {
          v26 = v40 + -(v9 != 0) - 2;
        }
        v27 = a4;
        if ( !__OFSUB__(a4, a4 - 2) )
        {
          v27 = a4 - 2;
        }
        v28 = v10;
        if ( v18 > v10 )
        {
          v28 = v18;
        }
        v39 = v28;
        v40 = v26 - v28;
        v29 = v27 - 7;
        if ( v26 - v28 > 0 && v29 > 0 )
        {
          v47 = (unsigned int)v18;
          v48 = v17;
          v49 = a4;
          v45 = 0LL;
          LODWORD(v34) = 0;
          GdipCreateLineBrushFromRectI((__int64)&v47, v24, (unsigned int)v23, 0LL, v34, (__int64)&v45);
          v30 = v45;
          GdipSetLineWrapMode(v45, 3LL);
          LODWORD(v37) = v29;
          LODWORD(v35) = v40;
          GdipFillRectangleI(v8, v30, (unsigned int)v39, 7LL, v35, v37);
          GdipDeleteBrush(v30);
          v23 = v41;
          v24 = v42;
          v18 = v43;
          v25 = v46;
        }
        v31 = v18 + 2 * v17;
        if ( v31 >= v25 )
        {
          v31 = v25;
        }
        if ( v19 > v10 )
        {
          v10 = v19;
        }
        v32 = v31 - v10;
        if ( v32 > 0 && v29 > 0 )
        {
          v47 = (unsigned int)v19;
          v48 = v17;
          v49 = v44;
          v45 = 0LL;
          LODWORD(v34) = 0;
          GdipCreateLineBrushFromRectI((__int64)&v47, v23, v24, 0LL, v34, (__int64)&v45);
          v33 = v45;
          GdipSetLineWrapMode(v45, 3LL);
          LODWORD(v38) = v29;
          LODWORD(v36) = v32;
          GdipFillRectangleI(v8, v33, (unsigned int)v10, 7LL, v36, v38);
          GdipDeleteBrush(v33);
        }
      }
    }
  }
  GdipDeleteGraphics(v8);
}
