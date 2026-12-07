/*
 * XREFs of TouchTargetingClipContact
 * Callers:
 *     ?ClipContact@@YAXPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@HPEBUtagRECT@@@Z
 * Callees:
 *     ?_TTClip@@YAXPEAUtagTOUCHTARGETINGCONTACT@@JW4tagCLIP_SIDE@@@Z
 *     IntersectRect
 */

LONG __fastcall TouchTargetingClipContact(RECT *lprcSrc1, RECT *lprcSrc2, int a3, const RECT *a4)
{
  bool v4; // zf
  LONG result; // eax
  LONG bottom; // edi
  LONG right; // esi
  LONG top; // r11d
  LONG v10; // r10d
  int v11; // r8d
  int v12; // r9d
  int v13; // edx
  int v14; // ecx
  LONG left; // edx
  int v16; // r8d
  tagRECT rcDst; // [rsp+20h] [rbp-18h] BYREF

  v4 = lprcSrc2[11].left == 0;
  rcDst = 0LL;
  result = !v4 && !a3;
  v4 = lprcSrc2[11].top == 0;
  lprcSrc2[11].left = result;
  if ( !v4 && (!a4 || (result = IntersectRect(lprcSrc1, lprcSrc1, a4)) != 0) )
  {
    result = IntersectRect(&rcDst, lprcSrc1, lprcSrc2);
    if ( result )
    {
      bottom = lprcSrc2->bottom;
      right = lprcSrc2->right;
      top = lprcSrc2->top;
      v10 = rcDst.right;
      v11 = (bottom - top) * (right - rcDst.left);
      v12 = (bottom - top) * (rcDst.right - lprcSrc2->left);
      result = right - lprcSrc2->left;
      v13 = result * (bottom - rcDst.top);
      v14 = result * (rcDst.bottom - top);
      if ( v12 > v11 || v12 > v14 || v12 > v13 )
      {
        if ( v11 > v14 || v11 > v13 )
        {
          if ( v14 > v13 )
          {
            left = rcDst.top;
            v16 = 3;
          }
          else
          {
            left = rcDst.bottom;
            v16 = 2;
          }
        }
        else
        {
          left = rcDst.left;
          v16 = 1;
        }
        return _TTClip(lprcSrc2, left, v16);
      }
      else
      {
        lprcSrc2->left = rcDst.right;
        if ( v10 >= right || top >= bottom )
        {
          lprcSrc2[11].top = 0;
        }
      }
    }
  }
  return result;
}
