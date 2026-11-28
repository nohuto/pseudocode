/*
 * XREFs of ?GetCloudExperienceHostResultFromString@@YA?AW4CloudExperienceHostResult@@PEBG@Z @ 0x1803A1A24
 * Callers:
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x1803A1958 (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCloudExperienceHostResultFromString(const WCHAR *a1)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx

  v2 = 1;
  v3 = 2;
  if ( CompareStringOrdinal((LPCWCH)L"success", -1, a1, -1, 1) == 2 )
  {
    return 0;
  }
  else if ( CompareStringOrdinal((LPCWCH)L"cancel", -1, a1, -1, 1) != 2 )
  {
    if ( CompareStringOrdinal((LPCWCH)L"abort", -1, a1, -1, 1) == 2 )
      return 3;
    return v2;
  }
  return v3;
}
