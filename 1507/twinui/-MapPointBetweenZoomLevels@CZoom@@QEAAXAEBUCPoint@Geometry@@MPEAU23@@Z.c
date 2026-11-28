/*
 * XREFs of ?MapPointBetweenZoomLevels@CZoom@@QEAAXAEBUCPoint@Geometry@@MPEAU23@@Z @ 0x1802DFDC4
 * Callers:
 *     ?_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z @ 0x1802D8128 (-_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CZoom::MapPointBetweenZoomLevels(
        CZoom *this,
        const struct Geometry::CPoint *a2,
        float a3,
        struct Geometry::CPoint *a4)
{
  __int64 v7; // rdi
  float v8; // xmm1_4
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
  (*(void (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v7 + 272LL))(v7, &v9, 0LL);
  if ( a3 == 1.0 )
    v8 = (float)(*(_DWORD *)a2 - v9) / *((float *)this + 10);
  else
    v8 = (float)(*(_DWORD *)a2 - v9) * *((float *)this + 10);
  *(_DWORD *)a4 = (int)(float)(v8 + (float)v9);
  *((_DWORD *)a4 + 1) = *((_DWORD *)a2 + 1);
}
