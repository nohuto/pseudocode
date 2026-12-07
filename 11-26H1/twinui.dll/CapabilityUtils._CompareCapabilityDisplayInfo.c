/*
 * XREFs of ?_CompareCapabilityDisplayInfo@CapabilityUtils@@YAHPEAXPEBX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CapabilityUtils::_CompareCapabilityDisplayInfo(void *a1, const WCHAR *a2, LPCWCH *a3)
{
  int v3; // eax

  v3 = CompareStringOrdinal(a2, -1, *a3, -1, 1) - 1;
  if ( v3 )
  {
    return v3 == 2;
  }
  else
  {
    return (unsigned int)-1;
  }
}
