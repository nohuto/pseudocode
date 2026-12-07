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
  int v15; // r14d
  int v16; // ebx
  int v17; // r11d
  int v18; // r9d
  int v19; // r10d
  int v20; // ecx
  int v21; // r8d
  int v22; // ecx
  int v23; // ecx
  int v24; // r8d
  __int64 result; // rax
  __int128 v26; // [rsp+30h] [rbp-28h] BYREF

  v26 = 0LL;
  DesktopWindow = (const struct tagWND *)GetDesktopWindow(a1);
  InternalGetRealClientRect(DesktopWindow, (__int64)&v26, 2, v6, 0);
  ++*(_WORD *)(a3 + 74);
  DpiForSystem = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(14, DpiForSystem);
  v9 = GetDpiForSystem();
  v10 = GetDpiDependentMetric(12, v9) + DpiDependentMetric;
  v11 = GetDpiForSystem();
  v12 = GetDpiDependentMetric(15, v11);
  v13 = GetDpiForSystem();
  v14 = GetDpiDependentMetric(13, v13);
  v15 = v26;
  v16 = v14 + v12;
  v17 = DWORD2(v26) - v26;
  v18 = HIDWORD(v26);
  v19 = DWORD1(v26);
  v20 = *(__int16 *)(a3 + 74);
  v21 = v16 * v20;
  v22 = v10 * v20;
  if ( v22 > (DWORD2(v26) - (int)v26) / 4 || v21 > (HIDWORD(v26) - DWORD1(v26)) / 4 )
  {
    *(_WORD *)(a3 + 74) = 0;
    v22 = v10;
    v21 = v16;
  }
  v23 = v15 + v22;
  *a2 = v23;
  a2[2] = v23 + (v17 + 2 * (v17 + 1)) / 4;
  v24 = v19 + v21;
  a2[1] = v24;
  result = (unsigned int)(v24 + (v18 - v19 + 2 * (v18 - v19 + 1)) / 4);
  a2[3] = result;
  return result;
}
