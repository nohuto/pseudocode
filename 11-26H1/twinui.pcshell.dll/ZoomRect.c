/*
 * XREFs of ?ZoomRect@@YAXAEBUCRect@Geometry@@AEBUCPointFloat@2@HPEAUtagRECT@@@Z
 * Callers:
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z
 *     ?GetVisualRect@CDropFeedback@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z
 *     ?GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z
 * Callees:
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 */

void __fastcall ZoomRect(
        const struct Geometry::CRect *a1,
        const struct Geometry::CPointFloat *a2,
        int a3,
        struct tagRECT *a4)
{
  int v7; // edx
  int v8; // r8d
  int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h]
  int v11; // [rsp+38h] [rbp-10h]
  int v12; // [rsp+3Ch] [rbp-Ch]

  Geometry::CRect::MulDiv(&v9, (int *)a1, a3, 100);
  v7 = (int)(float)((float)((float)((float)(*(float *)a2 - (float)*(int *)a1)
                                  / (float)(*((_DWORD *)a1 + 2) - *(_DWORD *)a1))
                          * (float)(v9 + *((_DWORD *)a1 + 2) - *(_DWORD *)a1 - v11))
                  + (float)*(int *)a1);
  v8 = (int)(float)((float)((float)((float)(*((float *)a2 + 1) - (float)*((int *)a1 + 1))
                                  / (float)(*((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1)))
                          * (float)(v10 + *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1) - v12))
                  + (float)*((int *)a1 + 1));
  SetRect(a4, v7, v8, v11 + v7 - v9, v12 + v8 - v10);
}
