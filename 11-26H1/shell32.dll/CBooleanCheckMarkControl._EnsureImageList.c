/*
 * XREFs of ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ
 * Callers:
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callees:
 *     CreateCheckBoxImagelist
 *     ImageList_SetBkColor
 *     Mirror_IsProcessRTL
 */

__int64 __fastcall CBooleanCheckMarkControl::_EnsureImageList(CBooleanCheckMarkControl *this)
{
  unsigned int v2; // ebx
  int IsProcessRTL; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _IMAGELIST *v7; // rax
  COLORREF v8; // edx

  if ( *((_QWORD *)this + 4) )
  {
    return 1;
  }
  else
  {
    v2 = 0;
    IsProcessRTL = Mirror_IsProcessRTL();
    v7 = (struct _IMAGELIST *)CreateCheckBoxImagelist(v5, v4, v6, (unsigned int)(IsProcessRTL != 0) + 2);
    *((_QWORD *)this + 4) = v7;
    if ( v7 )
    {
      v2 = 1;
      ImageList_SetBkColor(v7, v8);
    }
  }
  return v2;
}
