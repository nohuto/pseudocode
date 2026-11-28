/*
 * XREFs of ?WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA?AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z @ 0x18000CDA0
 * Callers:
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18000CCB8 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 * Callees:
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x18000CEB4 (-CalculateGutterSize@IconLayoutEngine@@AEAA-BMJJ@Z.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreaToGridWorkspace(IconLayoutEngine *a1, __int64 a2, _DWORD *a3)
{
  int v6; // r10d
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  IconLayoutEngine *v11; // rcx
  int v12; // r9d
  int v13; // r10d
  float v14; // xmm0_4
  __int64 result; // rax

  v6 = *((_DWORD *)a1 + 39) * a3[4];
  v7 = (unsigned __int64)(715827883LL * *((_DWORD *)a1 + 38) * a3[4]) >> 32;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  v8 = a3[2] - *a3;
  v9 = ((unsigned int)v7 >> 31) + (v7 >> 4);
  v10 = a3[3] - a3[1];
  *(_DWORD *)a2 = v8 / v9;
  *(_DWORD *)(a2 + 4) = v10 / (v6 / 96);
  *(float *)(a2 + 8) = IconLayoutEngine::CalculateGutterSize(a1, v8, v9);
  v14 = IconLayoutEngine::CalculateGutterSize(v11, v12, v13);
  *(_DWORD *)(a2 + 16) = a3[5];
  result = a2;
  *(float *)(a2 + 12) = v14;
  return result;
}
