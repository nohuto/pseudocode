/*
 * XREFs of ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z
 * Callers:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CPinPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 * Callees:
 *     <none>
 */

void __fastcall AdjustRectToFit(LPRECT lprc, const struct tagRECT *a2)
{
  int v4; // r8d
  int v5; // edx
  int v6; // edx
  int v7; // r8d

  if ( lprc->bottom - lprc->top > a2->bottom - a2->top )
  {
    lprc->bottom = a2->bottom + lprc->top - a2->top;
  }
  if ( lprc->right - lprc->left > a2->right - a2->left )
  {
    lprc->right = a2->right + lprc->left - a2->left;
  }
  v4 = a2->top - lprc->top;
  v5 = a2->left - lprc->left;
  if ( v4 <= 0 )
  {
    v4 = 0;
  }
  if ( v5 <= 0 )
  {
    v5 = 0;
  }
  OffsetRect(lprc, v5, v4);
  v6 = a2->right - lprc->right;
  v7 = a2->bottom - lprc->bottom;
  if ( v7 >= 0 )
  {
    v7 = 0;
  }
  if ( v6 >= 0 )
  {
    v6 = 0;
  }
  OffsetRect(lprc, v6, v7);
}
