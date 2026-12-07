/*
 * XREFs of xxxPaintRect
 * Callers:
 *     xxxFillWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FillRect
 *     GreSetBrushOrg
 *     xxxGetControlColor
 */

__int64 __fastcall xxxPaintRect(__int64 a1, __int64 *a2, HDC a3, HBRUSH ControlColor, LPCRECT a5)
{
  int v5; // ebx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r8d
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  v17 = 0LL;
  v9 = a1;
  if ( !a1 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
  }
  v10 = *(_QWORD *)(v9 + 24);
  v11 = 0LL;
  if ( v10 )
  {
    v12 = *(_QWORD *)(v10 + 8);
    if ( v12 )
    {
      v11 = *(_QWORD *)(v12 + 24);
    }
  }
  if ( v9 == v11 )
  {
    v15 = 0;
  }
  else
  {
    v13 = a2[5];
    v14 = *(_QWORD *)(v9 + 40);
    v5 = *(_DWORD *)(v14 + 104) - *(_DWORD *)(v13 + 104);
    v15 = *(_DWORD *)(v14 + 108) - *(_DWORD *)(v13 + 108);
  }
  GreSetBrushOrg((__int64)a3, v5, v15, &v17);
  if ( (unsigned __int64)ControlColor < 7 )
  {
    ControlColor = (HBRUSH)xxxGetControlColor(v9, a2, (__int64)a3, (int)ControlColor + 306);
  }
  FillRect(a3, a5, ControlColor);
  GreSetBrushOrg((__int64)a3, v17, SHIDWORD(v17), 0LL);
  return 1LL;
}
