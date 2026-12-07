/*
 * XREFs of ?GetCorrectionScaleForUniformSpaceWindow@CTopLevelWindow@@CAMPEAVCWindowData@@@Z
 * Callers:
 *     ?ApplyCorrectionScaleForUniformSpaceWindow@CTopLevelWindow@@AEAAXPEAVCWindowData@@@Z
 *     ?TransformHitTestPointForUniformSpaceWindow@CTopLevelWindow@@AEAAXPEAVCWindowData@@PEAUtagPOINT@@@Z
 * Callees:
 *     <none>
 */

float __fastcall CTopLevelWindow::GetCorrectionScaleForUniformSpaceWindow(struct CWindowData *a1)
{
  int v1; // edx
  int v2; // eax
  float result; // xmm0_4

  v1 = *((_DWORD *)a1 + 87);
  v2 = *((_DWORD *)a1 + 86);
  result = FLOAT_1_0;
  if ( v2 != v1 )
  {
    return (float)v2 / (float)v1;
  }
  return result;
}
