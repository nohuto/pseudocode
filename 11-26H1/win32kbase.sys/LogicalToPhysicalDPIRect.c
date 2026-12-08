/*
 * XREFs of LogicalToPhysicalDPIRect
 * Callers:
 *     NtUserClipCursor
 *     NtUserLockCursor
 *     TransformOffscreenAdjacentRect
 *     TransformRectBetweenCoordinateSpaces
 *     TransformRectBetweenCoordinateSpacesPerMonitor
 * Callees:
 *     _guard_dispatch_icall
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 LogicalToPhysicalDPIRect(RECT *a1, _OWORD *a2, unsigned int a3, __int64 *a4, ...)
{
  unsigned int CurrentThreadDpiAwarenessContext; // ebx
  int (*v8)(void); // rax
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(_OWORD *, __int64, _QWORD); // rax
  __int64 v11; // rax
  unsigned __int16 v12; // bx
  int v13; // r9d
  __int128 v14; // xmm0
  unsigned int v15; // ecx
  unsigned __int64 v16; // r12
  signed int v17; // r10d
  int v18; // edx
  unsigned __int64 v19; // rax
  __int128 v20; // rtt
  int v21; // r11d
  signed int v22; // edi
  int v23; // edx
  unsigned __int64 v24; // rax
  int v25; // r10d
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rdi
  signed int v29; // r8d
  int v30; // ecx
  unsigned __int64 v31; // rax
  signed int v32; // r10d
  int v33; // r8d
  unsigned __int64 v34; // rax
  signed int v35; // r10d
  int v36; // ecx
  unsigned __int64 v37; // rax
  int v38; // r8d
  LONG v39; // edx
  signed int v40; // r8d
  int v41; // ecx
  unsigned __int64 v42; // rax
  __int64 result; // rax
  int v44; // [rsp+34h] [rbp-74h]
  __int64 v45; // [rsp+40h] [rbp-68h]
  RECT v46; // [rsp+50h] [rbp-58h]

  CurrentThreadDpiAwarenessContext = a3;
  if ( !a3 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 2
    || (v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3496LL)) == 0LL
    || v8() < 0 )
  {
    result = 0LL;
    *a1 = *(RECT *)a2;
  }
  else
  {
    if ( a4 && (v9 = *a4) != 0
      || ((v10 = *(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48)
                                                                     + 3504LL)) == 0LL
        ? (v9 = 0LL)
        : (v9 = v10(a2, 2LL, CurrentThreadDpiAwarenessContext)),
          a4) )
    {
      *a4 = v9;
    }
    v11 = *(_QWORD *)(v9 + 40);
    v12 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    v13 = 0x80000000;
    v14 = *(_OWORD *)(v11 + 28);
    v16 = *(unsigned __int16 *)(v11 + 60);
    v45 = v14;
    if ( v12 )
    {
      v15 = *(unsigned __int16 *)(v11 + 62);
      v17 = ((int)v14 >> 31) & 0xFFFFFFFE;
      v18 = -(int)v14;
      if ( (int)v14 > 0 )
      {
        v18 = v14;
      }
      if ( *(_WORD *)(v11 + 62)
        && (v20 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(v11 + 62) >> 1) + v18 * (unsigned __int64)v12),
            v19 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(v11 + 62) >> 1) + v18 * (unsigned __int64)v12)
                / (int)v15,
            v21 = v20 / (int)v15,
            v19 <= 0x7FFFFFFF) )
      {
        if ( v17 <= -1 )
        {
          v21 = -(int)v19;
        }
      }
      else
      {
        v21 = 0x80000000;
        if ( v17 > -1 )
        {
          v21 = 0x7FFFFFFF;
        }
      }
      v22 = (SDWORD1(v14) >> 31) & 0xFFFFFFFE;
      v23 = -DWORD1(v14);
      if ( SDWORD1(v14) > 0 )
      {
        v23 = DWORD1(v14);
      }
      if ( v15
        && (v24 = (__int64)(((unsigned __int64)v15 >> 1) + v23 * (unsigned __int64)v12) / v15,
            v25 = v24,
            v24 <= 0x7FFFFFFF) )
      {
        if ( v22 <= -1 )
        {
          v25 = -(int)v24;
        }
      }
      else
      {
        v25 = 0x80000000;
        if ( v22 > -1 )
        {
          v25 = 0x7FFFFFFF;
        }
      }
      if ( (_DWORD)v16 )
      {
        v26 = (v16 >> 1) / (int)v16;
        if ( v26 > 0x7FFFFFFF )
        {
          LODWORD(v26) = 0x7FFFFFFF;
        }
      }
      else
      {
        LODWORD(v26) = 0x7FFFFFFF;
      }
      LODWORD(v45) = v26 + v21;
      if ( !(_DWORD)v16 || (v27 = (__int64)(v16 >> 1) / (int)v16, v27 > 0x7FFFFFFF) )
      {
        LODWORD(v27) = 0x7FFFFFFF;
      }
      HIDWORD(v45) = v27 + v25;
    }
    v46 = (RECT)*a2;
    v28 = *(_QWORD *)a2;
    v29 = ((int)(*a2 - v45) >> 31) & 0xFFFFFFFE;
    v30 = v45 - *a2;
    v44 = HIDWORD(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 28LL));
    if ( v30 < 0 )
    {
      v30 = *a2 - v45;
    }
    if ( v12 && (v31 = (__int64)(((unsigned __int64)v12 >> 1) + v16 * v30) / v12, v31 <= 0x7FFFFFFF) )
    {
      if ( v29 <= -1 )
      {
        LODWORD(v31) = -(int)v31;
      }
    }
    else
    {
      LODWORD(v31) = 0x80000000;
      if ( v29 > -1 )
      {
        LODWORD(v31) = 0x7FFFFFFF;
      }
    }
    a1->left = *(_OWORD *)(*(_QWORD *)(v9 + 40) + 28LL) + v31;
    v32 = ((HIDWORD(v28) - HIDWORD(v45)) >> 31) & 0xFFFFFFFE;
    v33 = HIDWORD(v45) - HIDWORD(v28);
    if ( HIDWORD(v45) - HIDWORD(v28) < 0 )
    {
      v33 = HIDWORD(v28) - HIDWORD(v45);
    }
    if ( v12 && (v34 = (__int64)(((unsigned __int64)v12 >> 1) + v33 * v16) / v12, v34 <= 0x7FFFFFFF) )
    {
      if ( v32 <= -1 )
      {
        LODWORD(v34) = -(int)v34;
      }
    }
    else
    {
      LODWORD(v34) = 0x80000000;
      if ( v32 > -1 )
      {
        LODWORD(v34) = 0x7FFFFFFF;
      }
    }
    a1->top = v34 + v44;
    v35 = ((v46.right - (int)v28) >> 31) & 0xFFFFFFFE;
    v36 = v28 - v46.right;
    if ( (int)v28 - v46.right < 0 )
    {
      v36 = v46.right - v28;
    }
    if ( v12 && (v37 = (__int64)(((unsigned __int64)v12 >> 1) + v36 * v16) / v12, v38 = v37, v37 <= 0x7FFFFFFF) )
    {
      if ( v35 <= -1 )
      {
        v38 = -(int)v37;
      }
    }
    else
    {
      v38 = 0x80000000;
      if ( v35 > -1 )
      {
        v38 = 0x7FFFFFFF;
      }
    }
    v39 = v38 + a1->left;
    v40 = ((v46.bottom - HIDWORD(v28)) >> 31) & 0xFFFFFFFE;
    v41 = HIDWORD(v28) - v46.bottom;
    a1->right = v39;
    if ( v46.bottom - HIDWORD(v28) > 0 )
    {
      v41 = v46.bottom - HIDWORD(v28);
    }
    if ( v12 && (v42 = (__int64)(((unsigned __int64)v12 >> 1) + v41 * v16) / v12, v42 <= 0x7FFFFFFF) )
    {
      v13 = (__int64)(((unsigned __int64)v12 >> 1) + v41 * v16) / v12;
      if ( v40 <= -1 )
      {
        v13 = -(int)v42;
      }
    }
    else if ( v40 > -1 )
    {
      v13 = 0x7FFFFFFF;
    }
    a1->bottom = v13 + a1->top;
    return 1LL;
  }
  return result;
}
