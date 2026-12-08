/*
 * XREFs of MNDrawArrow
 * Callers:
 *     xxxMNDrawFullNC
 *     xxxMNInvertItem
 *     xxxMNSetTop
 * Callees:
 *     BitBltSysBmp
 *     DrawFrameControl
 *     GetDpiMetricsForWindow
 *     GetOemBitmapInfoForCurrentThread
 */

int __fastcall MNDrawArrow(HDC a1, __int64 a2, int a3)
{
  HWND v6; // r13
  __int64 v7; // rax
  HDC DCEx; // rbp
  int v9; // esi
  int v10; // r8d
  LONG v11; // edi
  int v12; // r9d
  int v13; // r10d
  __int64 v14; // rax
  int v15; // edi
  int v16; // ebx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  int v18; // ebx
  int v19; // r12d
  __int64 OemBitmapInfoForCurrentThread; // rax
  int v21; // ecx
  HDC v22; // rdx
  tagRECT rc; // [rsp+30h] [rbp-38h] BYREF

  v6 = *(HWND *)(**(_QWORD **)a2 + 16LL);
  v7 = *(_QWORD *)(**(_QWORD **)a2 + 40LL);
  if ( (*(_DWORD *)(v7 + 124) & 3) != 0 )
  {
    if ( a1 )
    {
      DCEx = a1;
    }
    else
    {
      DCEx = _GetDCEx(v6, 0LL, 0x10401u);
    }
    if ( *(int *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 40LL) + 40LL) < 0 )
    {
      v9 = 7;
    }
    else
    {
      v9 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 3;
    }
    if ( a3 == -3 )
    {
      v10 = 65;
      v11 = 3;
      v12 = 2;
      v13 = 8;
    }
    else
    {
      v14 = *((_QWORD *)v6 + 5);
      v15 = *(_DWORD *)(v14 + 100);
      v16 = *(_DWORD *)(v14 + 92);
      DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)v6);
      v10 = 68;
      v12 = 3;
      v13 = 16;
      v11 = v15 - *((_DWORD *)DpiMetricsForWindow + 9) - v16 - 3;
    }
    v18 = v13 | 0x100;
    v19 = v10 + 2;
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 124LL) & 3) != v12 )
    {
      v18 = v13;
      v19 = v10;
    }
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 40LL) + 24LL) )
    {
      OemBitmapInfoForCurrentThread = GetOemBitmapInfoForCurrentThread(65);
      rc.top = v11;
      rc.left = v9;
      v21 = *(__int16 *)(OemBitmapInfoForCurrentThread + 4);
      LODWORD(OemBitmapInfoForCurrentThread) = *(__int16 *)(OemBitmapInfoForCurrentThread + 6);
      rc.right = v9 + v21;
      rc.bottom = v11 + OemBitmapInfoForCurrentThread;
      LODWORD(v7) = DrawFrameControl(DCEx, &rc, 2u, v18 | 0x800);
    }
    else
    {
      BitBltSysBmp((__int64)DCEx, v9, v11, v19, 1);
      LODWORD(v7) = BitBltSysBmp((__int64)DCEx, v9, v11, v19, 1);
    }
    if ( !a1 )
    {
      LODWORD(v7) = _ReleaseDC((HWND)DCEx, v22);
    }
  }
  return v7;
}
