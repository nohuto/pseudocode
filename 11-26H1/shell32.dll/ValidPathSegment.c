/*
 * XREFs of ?ValidPathSegment@@YAHPEBG@Z
 * Callers:
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z
 */

__int64 __fastcall ValidPathSegment(const unsigned __int16 *a1)
{
  const unsigned __int16 *v1; // rbx
  unsigned int v2; // edx
  int v3; // edi
  __int64 v4; // rcx
  unsigned int IsValidCharW; // eax

  v1 = a1;
  v2 = 0;
  if ( *a1 && !(unsigned int)PathIsDotOrDotDotW(a1) )
  {
    v3 = 1;
    while ( 1 )
    {
      v4 = *v1;
      if ( !(_WORD)v4 )
      {
        break;
      }
      IsValidCharW = PathIsValidCharW(v4, 484LL);
      v2 = IsValidCharW;
      if ( !IsValidCharW || *v1 == 46 )
      {
        ++v1;
        if ( !IsValidCharW )
        {
          return v2;
        }
      }
      else
      {
        v3 = 0;
        ++v1;
      }
    }
    return v3 == 0;
  }
  return v2;
}
