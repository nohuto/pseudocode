/*
 * XREFs of wil_details_AreDependenciesEnabled @ 0x14000B4DC
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState @ 0x14000BB90 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x14000BA28 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

_BOOL8 __fastcall wil_details_AreDependenciesEnabled(__int64 a1)
{
  _QWORD **v1; // rdi
  BOOL v2; // ebx
  _QWORD *v3; // rcx
  unsigned int v4; // eax

  v1 = *(_QWORD ***)(a1 + 32);
  v2 = 1;
  if ( v1 )
  {
    while ( 1 )
    {
      v3 = *v1;
      if ( !*v1 )
        break;
      if ( *((_BYTE *)v3 + 30) || *((_BYTE *)v3 + 29) )
      {
        if ( !*((_BYTE *)v3 + 31) )
          return 0;
        v2 = 1;
        ++v1;
      }
      else
      {
        v4 = *(_DWORD *)*v3;
        if ( (v4 & 2) == 0 )
          LOBYTE(v4) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v3, v4, v3);
        v2 = (v4 & 1) != 0;
        ++v1;
        if ( (v4 & 1) == 0 )
          return v2;
      }
    }
  }
  return v2;
}
