/*
 * XREFs of ?GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804D4D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x1804D4EF0 (-MapRelativeRect@@YA-AUCRect@Geometry@@AEBU12@00@Z.c)
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRect@1@PEAUtagRECT@@@Z @ 0x1804D8408 (-_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRect@1@PEAUtagRECT@@@Z.c)
 *     s_ZoomRect @ 0x1804D8730 (s_ZoomRect.c)
 */

__int64 __fastcall CDropFeedbackItem::GetVisualRect(__int64 a1, int a2, RECT *a3)
{
  int v6; // ecx
  int v7; // r8d
  int v8; // edx
  _DWORD v10[4]; // [rsp+20h] [rbp-40h] BYREF
  float v11[2]; // [rsp+30h] [rbp-30h] BYREF
  RECT Points; // [rsp+38h] [rbp-28h] BYREF
  RECT v13; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&Points.left = 0LL;
  *(_QWORD *)&Points.right = 0LL;
  CDropFeedbackItem::_ZoomRect(a1, 1LL, &Points);
  MapWindowPoints(*(HWND *)(a1 + 192), 0LL, (LPPOINT)&Points, 2u);
  if ( a2 )
    *a3 = *(RECT *)MapRelativeRect(v10, a1 + 108, a1 + 92, &Points);
  else
    CopyRect(a3, &Points);
  *(_QWORD *)&v13.left = 0LL;
  *(_QWORD *)&v13.right = 0LL;
  CDropFeedbackItem::_ZoomRect(a1, 0LL, &v13);
  MapWindowPoints(*(HWND *)(a1 + 192), 0LL, (LPPOINT)&v13, 2u);
  IntersectRect(a3, a3, &v13);
  v6 = *(_DWORD *)(a1 + 200);
  v7 = *(_DWORD *)(a1 + 204);
  v8 = *(_DWORD *)(a1 + 212);
  v10[0] = a3->left;
  v10[1] = a3->top;
  v10[2] = a3->right;
  v10[3] = a3->bottom;
  v11[0] = (float)((float)(*(_DWORD *)(a1 + 208) - v6) * 0.5) + (float)v6;
  v11[1] = (float)((float)(v8 - v7) * 0.5) + (float)v7;
  return ((__int64 (__fastcall *)(_DWORD *, float *, _QWORD, RECT *))s_ZoomRect)(
           v10,
           v11,
           (unsigned int)(int)(*(double *)(a1 + 176) * 100.0),
           a3);
}
