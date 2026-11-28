/*
 * XREFs of ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x1804D4EF0
 * Callers:
 *     ?GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804D4D30 (-GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRect@1@PEAUtagRECT@@@Z @ 0x1804D8408 (-_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRect@1@PEAUtagRECT@@@Z.c)
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1804DCF34 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180112628 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 */

int *__fastcall MapRelativeRect(int *a1, int *a2, _OWORD *a3, int *a4)
{
  int v6; // eax
  int v7; // r8d
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  int *result; // rax
  int v12[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)a1 = *a3;
  v6 = *a2;
  v7 = -a2[1];
  a1[3] -= a2[1];
  v8 = -v6;
  *a1 += v8;
  a1[2] += v8;
  a1[1] += v7;
  *(_OWORD *)a1 = *(_OWORD *)Geometry::CRect::MulDiv(v12, a1, a4[3] - a4[1], a2[3] - a2[1]);
  v9 = *a4;
  v10 = a4[1];
  *a1 += *a4;
  a1[2] += v9;
  result = a1;
  a1[3] += v10;
  a1[1] += v10;
  return result;
}
