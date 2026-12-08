/*
 * XREFs of SetTiledRect
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     _GetDesktopWindow
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     InternalGetRealClientRect
 */

__int64 __fastcall SetTiledRect(__int64 a1, _DWORD *a2, __int64 a3)
{
  const struct tagWND *DesktopWindow; // rax
  __int64 v6; // r8
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebp
  UINT v9; // eax
  int v10; // ebp
  UINT v11; // eax
  int v12; // ebx
  UINT v13; // eax
  int v14; // eax
  LONG left; // r14d
  int v16; // ebx
  int v17; // r11d
  LONG bottom; // r9d
  LONG top; // r10d
  int v20; // ecx
  int v21; // r8d
  int v22; // ecx
  int v23; // ecx
  int v24; // r8d
  __int64 result; // rax
  tagRECT v26; // [rsp+30h] [rbp-28h] BYREF

  v26 = 0LL;
  DesktopWindow = (const struct tagWND *)GetDesktopWindow(a1);
  InternalGetRealClientRect(DesktopWindow, &v26, 2, v6, 0);
  ++*(_WORD *)(a3 + 74);
  DpiForSystem = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(14, DpiForSystem);
  v9 = GetDpiForSystem();
  v10 = GetDpiDependentMetric(12, v9) + DpiDependentMetric;
  v11 = GetDpiForSystem();
  v12 = GetDpiDependentMetric(15, v11);
  v13 = GetDpiForSystem();
  v14 = GetDpiDependentMetric(13, v13);
  left = v26.left;
  v16 = v14 + v12;
  v17 = v26.right - v26.left;
  bottom = v26.bottom;
  top = v26.top;
  v20 = *(__int16 *)(a3 + 74);
  v21 = v16 * v20;
  v22 = v10 * v20;
  if ( v22 > (v26.right - v26.left) / 4 || v21 > (v26.bottom - v26.top) / 4 )
  {
    *(_WORD *)(a3 + 74) = 0;
    v22 = v10;
    v21 = v16;
  }
  v23 = left + v22;
  *a2 = v23;
  a2[2] = v23 + (v17 + 2 * (v17 + 1)) / 4;
  v24 = top + v21;
  a2[1] = v24;
  result = (unsigned int)(v24 + (bottom - top + 2 * (bottom - top + 1)) / 4);
  a2[3] = result;
  return result;
}
