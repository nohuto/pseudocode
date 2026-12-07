/*
 * XREFs of UT_GetParentDCClipBox
 * Callers:
 *     xxxFillWindow
 * Callees:
 *     GetRect
 *     IntersectRect
 */

BOOL __fastcall UT_GetParentDCClipBox(const struct tagWND *a1, __int64 a2, RECT *a3)
{
  RECT rcSrc2; // [rsp+20h] [rbp-18h] BYREF

  rcSrc2 = 0LL;
  if ( (unsigned int)GreGetClipBox(a2, (__int64)a3, 1LL) == 1 )
  {
    return 0;
  }
  if ( !a1 || *(char *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 8LL) >= 0 )
  {
    return 1;
  }
  GetRect(a1, (__int64)&rcSrc2, 17);
  return IntersectRect(a3, a3, &rcSrc2);
}
