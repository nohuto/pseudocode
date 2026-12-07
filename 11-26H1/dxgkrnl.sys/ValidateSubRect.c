/*
 * XREFs of ?ValidateSubRect@@YAEPEBUtagRECT@@0@Z
 * Callers:
 *     ?ValidateGdiCommand@@YAEIIPEBE00_K1PEBUtagRECT@@2IIEEIPEAPEAE@Z
 * Callees:
 *     ?ValidateRect@@YAEPEBUtagRECT@@@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall ValidateSubRect(const struct tagRECT *a1, const struct tagRECT *a2)
{
  LONG right; // r9d
  LONG left; // eax
  LONG v6; // r11d
  LONG v7; // ecx
  LONG bottom; // r10d
  LONG top; // edx
  LONG v10; // edi
  LONG v11; // r8d

  if ( ValidateRect(a1) )
  {
    right = a2->right;
    left = a1->left;
    if ( a1->left < right )
    {
      v6 = a2->left;
      v7 = a1->right;
      if ( v7 > a2->left || v7 == left )
      {
        bottom = a2->bottom;
        top = a1->top;
        if ( top < bottom )
        {
          v10 = a2->top;
          v11 = a1->bottom;
          if ( (v11 > v10 || top == v11) && left >= v6 && v7 <= right && top >= v10 && v11 <= bottom )
          {
            return 1;
          }
        }
      }
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2369;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid bounding rect", 2369LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 0;
}
