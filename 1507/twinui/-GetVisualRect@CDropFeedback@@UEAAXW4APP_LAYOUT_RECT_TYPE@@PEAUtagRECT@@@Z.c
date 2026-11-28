/*
 * XREFs of ?GetVisualRect@CDropFeedback@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804D4C60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     s_ZoomRect @ 0x1804D8730 (s_ZoomRect.c)
 */

BOOL __fastcall CDropFeedback::GetVisualRect(__int64 a1, __int64 a2, tagRECT *a3)
{
  bool v3; // zf
  int v5; // edx
  float v6; // xmm0_4
  float v8[2]; // [rsp+20h] [rbp-28h] BYREF
  RECT rcSrc; // [rsp+28h] [rbp-20h] BYREF

  v3 = *(_BYTE *)(a1 + 92) == 0;
  rcSrc = *(RECT *)(a1 + 40);
  if ( !v3 )
  {
    v5 = *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44);
    v6 = (float)*(int *)(a1 + 44);
    v8[0] = (float)((float)(*(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40)) * 0.5) + (float)*(int *)(a1 + 40);
    v8[1] = (float)((float)v5 * 0.5) + v6;
    ((void (__fastcall *)(RECT *, float *, __int64, RECT *))s_ZoomRect)(&rcSrc, v8, 85LL, &rcSrc);
  }
  return CopyRect(a3, &rcSrc);
}
