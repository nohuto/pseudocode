/*
 * XREFs of ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 * Callers:
 *     DwmChildRectChange
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 * Callees:
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RealGetSystemMetricsForDpi@@YAHHI@Z
 *     GetAppCompatFlags2
 *     GetWindowDpiLastNotify
 */

struct tagRECT *__fastcall CalculateContentRect(struct tagRECT *__return_ptr retstr, const struct tagWND *a2, int *a3)
{
  __int64 v3; // r9
  unsigned int WindowDpiLastNotify; // edi
  int v6; // esi
  int v7; // r13d
  __int64 v8; // rdx
  int v9; // ebp
  int v10; // r15d
  __int16 v11; // ax
  int v12; // esi
  unsigned int AppCompatFlags2; // r14d
  int v14; // esi
  int SystemMetricsForDpi; // ebp
  int v16; // ecx
  int v17; // r8d
  LONG top; // r10d
  LONG left; // edx
  int v20; // r10d
  LONG right; // edi
  LONG bottom; // r11d
  _DWORD *v23; // rcx
  LONG v24; // r9d
  LONG v25; // r8d
  LONG v26; // eax
  LONG v27; // esi
  LONG v28; // edi
  LONG v29; // eax
  LONG v30; // edx
  LONG v31; // r11d
  LONG v32; // eax
  LONG v33; // ecx
  LONG v34; // r10d
  LONG v35; // eax
  LONG v36; // r9d
  LONG v37; // eax
  __int64 v39; // rax
  int v40; // [rsp+20h] [rbp-48h]
  int v41; // [rsp+70h] [rbp+8h]
  int v44; // [rsp+88h] [rbp+20h]

  v3 = *((_QWORD *)a2 + 5);
  *retstr = *(struct tagRECT *)(v3 + 88);
  if ( retstr->left < retstr->right && retstr->top < retstr->bottom )
  {
    v41 = 0;
    if ( (*(_DWORD *)(v3 + 288) & 0xF) == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v3 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v3 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a2);
    }
    else if ( (*(_DWORD *)(v3 + 288) & 0xF) == 0
           && (v39 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v39 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 456LL) + 272LL);
    }
    v6 = *(_DWORD *)(v3 + 24);
    v7 = *(_DWORD *)(v3 + 28);
    v8 = *((unsigned int *)PtiCurrent() + 166);
    v9 = v6 & 0x20000;
    v44 = v6 & 1;
    if ( (v6 & 1) != 0
      || !v9
      && ((v7 & 0x40000) != 0 || (v7 & 0xC00000) == 0x400000 || (v7 & 0xC00000) == 0xC00000 && (unsigned int)v8 >= 0x400) )
    {
      v10 = 256;
    }
    else
    {
      v10 = 0;
    }
    v11 = v6;
    v12 = v6 & 0x80;
    v40 = v11 & 0x200;
    if ( (BYTE2(v7) & 0xC0) == 0xC0 )
    {
      v41 = -(int)RealGetSystemMetricsForDpi(v12 != 0 ? 51 : 4, WindowDpiLastNotify);
    }
    AppCompatFlags2 = GetAppCompatFlags2(39168LL, v8);
    if ( v10 )
    {
      v14 = 2;
    }
    else
    {
      v14 = v9 != 0;
    }
    if ( (v7 & 0xC00000) != 0 || v44 )
    {
      ++v14;
    }
    if ( (AppCompatFlags2 & 0x10000000) != 0 || (AppCompatFlags2 & 0x20000000) != 0 )
    {
      SystemMetricsForDpi = 0;
    }
    else
    {
      SystemMetricsForDpi = RealGetSystemMetricsForDpi(92, WindowDpiLastNotify);
    }
    if ( (v7 & 0x40000) != 0
      || SystemMetricsForDpi > 0 && (v7 & 0xC00000) == 0xC00000 && (AppCompatFlags2 & 0x30000000) == 0 )
    {
      v14 += SystemMetricsForDpi + GetResizeBorderWidthForDpiWithAppCompat2(WindowDpiLastNotify, AppCompatFlags2);
    }
    v16 = v14 + 2;
    if ( !v40 )
    {
      v16 = v14;
    }
    if ( v16 )
    {
      v41 -= v16;
      v17 = v16;
    }
    else
    {
      v17 = 0;
    }
    top = retstr->top;
    left = v16 + retstr->left;
    if ( !v16 )
    {
      left = retstr->left;
    }
    retstr->right -= v17;
    retstr->bottom -= v17;
    v20 = top - v41;
    right = retstr->right;
    bottom = retstr->bottom;
    if ( a3 )
    {
      *a3 = v17;
    }
    v23 = (_DWORD *)*((_QWORD *)a2 + 5);
    v24 = v23[28];
    v25 = v23[26];
    if ( v25 >= v24 || (v26 = v23[29], v23[27] >= v26) )
    {
      v25 = left;
      v27 = v20;
      v24 = right;
    }
    else
    {
      v27 = v23[27];
      if ( left < v25 )
      {
        v25 = left;
      }
      if ( v20 < v27 )
      {
        v27 = v20;
      }
      if ( right > v24 )
      {
        v24 = right;
      }
      if ( bottom <= v26 )
      {
        bottom = v23[29];
      }
      retstr->bottom = bottom;
    }
    v28 = v23[22];
    v29 = v25;
    v30 = v23[24];
    if ( v25 <= v28 )
    {
      v29 = v23[22];
    }
    if ( v29 >= v30 )
    {
      v25 = v23[24];
    }
    else if ( v25 <= v28 )
    {
      v25 = v23[22];
    }
    v31 = v23[23];
    v32 = v27;
    v33 = v23[25];
    retstr->left = v25;
    if ( v27 <= v31 )
    {
      v32 = v31;
    }
    if ( v32 >= v33 )
    {
      v34 = v33;
    }
    else
    {
      v34 = v31;
      if ( v27 > v31 )
      {
        v34 = v27;
      }
    }
    retstr->top = v34;
    v35 = v30;
    if ( v24 < v30 )
    {
      v35 = v24;
    }
    if ( v35 <= v28 )
    {
      v30 = v28;
    }
    else if ( v24 < v30 )
    {
      v30 = v24;
    }
    v36 = retstr->bottom;
    v37 = v33;
    if ( v36 < v33 )
    {
      v37 = retstr->bottom;
    }
    if ( v37 <= v31 )
    {
      v33 = v31;
    }
    else if ( v36 < v33 )
    {
      v33 = retstr->bottom;
    }
    if ( v25 > v30 )
    {
      v30 = v25;
    }
    retstr->right = v30;
    if ( v34 > v33 )
    {
      v33 = v34;
    }
    retstr->bottom = v33;
  }
  return retstr;
}
