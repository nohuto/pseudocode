/*
 * XREFs of PhysicalToLogicalInPlaceRectWithSubpixel
 * Callers:
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?GetDpiRectWithSubpixel@@YAXPEBUtagRECT@@PEBMPEBUtagWND@@2PEAM333@Z
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     DpiRectIntersectsRectWithSubpixel
 *     GetRect
 *     NtUserPhysicalToLogicalDpiPointForWindow
 *     UpdateCheckpoint
 *     xxxCreateWindowEx
 * Callees:
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     ?ScaleValueWithSubpixel@@YAXPEAJPEAMM@Z
 */

__int64 __fastcall PhysicalToLogicalInPlaceRectWithSubpixel(const struct tagWND *a1, int *a2, float *a3)
{
  unsigned int v5; // ebx
  const struct tagWND *TopLevelOrDpiBoundaryWindow; // rax
  const struct tagWND *v7; // r9
  __int64 v8; // rax
  int v9; // ecx
  int v10; // eax
  float v11; // xmm5_4
  float v12; // xmm4_4
  float v13; // xmm5_4

  v5 = 0;
  TopLevelOrDpiBoundaryWindow = GetTopLevelOrDpiBoundaryWindow(a1);
  v7 = TopLevelOrDpiBoundaryWindow;
  if ( TopLevelOrDpiBoundaryWindow )
  {
    v8 = *((_QWORD *)TopLevelOrDpiBoundaryWindow + 27);
    if ( v8 )
    {
      v9 = (int)*(float *)(v8 + 52);
      v10 = (int)*(float *)(v8 + 48);
      a2[3] -= v9;
      a2[1] -= v9;
      *a2 -= v10;
      a2[2] -= v10;
      ScaleValueWithSubpixel(a2, a3, 1.0 / **((float **)v7 + 27));
      ScaleValueWithSubpixel(a2 + 1, (float *)((unsigned __int64)(a3 + 1) & -(__int64)(a3 != 0LL)), v11);
      v5 = 1;
      a2[2] = (int)(float)((float)((float)((float)a2[2] * v12) + 0.0) + 0.5);
      a2[3] = (int)(float)((float)((float)((float)a2[3] * v13) + 0.0) + 0.5);
    }
  }
  return v5;
}
