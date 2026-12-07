/*
 * XREFs of LogicalToPhysicalInPlaceRectWithSubpixel
 * Callers:
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?GetDpiRectWithSubpixel@@YAXPEBUtagRECT@@PEBMPEBUtagWND@@2PEAM333@Z
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     DpiRectIntersectsRectWithSubpixel
 *     GetRect
 *     NtUserLogicalToPhysicalDpiPointForWindow
 *     UpdateCheckpoint
 *     xxxCreateWindowEx
 * Callees:
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     ?ScaleValueWithSubpixel@@YAXPEAJPEAMM@Z
 */

__int64 __fastcall LogicalToPhysicalInPlaceRectWithSubpixel(const struct tagWND *a1, int *a2, float *a3)
{
  unsigned int v5; // ebx
  const struct tagWND *TopLevelOrDpiBoundaryWindow; // rax
  float *v8; // rax
  __int64 v9; // r11
  __int64 v10; // r11
  int v11; // r9d
  float v12; // xmm0_4
  __int64 v13; // rax
  int v14; // ecx
  int v15; // edx

  v5 = 0;
  TopLevelOrDpiBoundaryWindow = GetTopLevelOrDpiBoundaryWindow(a1);
  if ( TopLevelOrDpiBoundaryWindow )
  {
    v8 = (float *)*((_QWORD *)TopLevelOrDpiBoundaryWindow + 27);
    if ( v8 )
    {
      ScaleValueWithSubpixel(a2, a3, *v8);
      ScaleValueWithSubpixel(
        a2 + 1,
        (float *)((unsigned __int64)(a3 + 1) & -(__int64)(a3 != 0LL)),
        *(float *)(*(_QWORD *)(v9 + 216) + 20LL));
      v5 = 1;
      v11 = (int)(float)((float)((float)((float)a2[2] * **(float **)(v10 + 216)) + 0.0) + 0.5);
      a2[2] = v11;
      v12 = (float)((float)((float)a2[3] * *(float *)(*(_QWORD *)(v10 + 216) + 20LL)) + 0.0) + 0.5;
      a2[3] = (int)v12;
      v13 = *(_QWORD *)(v10 + 216);
      v14 = (int)*(float *)(v13 + 48);
      v15 = (int)*(float *)(v13 + 52);
      *a2 += v14;
      a2[2] = v14 + v11;
      a2[1] += v15;
      a2[3] = v15 + (int)v12;
    }
  }
  return v5;
}
