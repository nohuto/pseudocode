/*
 * XREFs of RtlpLocateExtendedOrSupervisorFeature
 * Callers:
 *     KeCanonicalizeXStateUserCetPl3Ssp
 *     KiGetSavedIptState
 *     KiInitializeContextThread
 *     RtlLocateSupervisorFeature
 *     RtlXSaveS
 * Callees:
 *     <none>
 */

char *__fastcall RtlpLocateExtendedOrSupervisorFeature(PXSAVE_AREA_HEADER a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // r9
  unsigned int v6; // ecx
  signed __int64 CompactionMask; // r8
  unsigned __int64 v8; // rax
  unsigned int v9; // edx

  v3 = a2;
  if ( a2 - 2 > 0x3D )
  {
    return 0LL;
  }
  if ( (SharedUserData.XState.EnabledSupervisorFeatures & (1LL << a2)) == 0 )
  {
    return 0LL;
  }
  v6 = 2;
  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    return 0LL;
  }
  CompactionMask = a1->CompactionMask;
  if ( CompactionMask >= 0 )
  {
    return 0LL;
  }
  v8 = CompactionMask & a1->Mask;
  if ( !_bittest64((const __int64 *)&v8, a2) )
  {
    return 0LL;
  }
  v9 = 64;
  if ( (unsigned int)v3 > 2 )
  {
    do
    {
      if ( (CompactionMask & (1LL << v6)) != 0 )
      {
        if ( ((1LL << v6) & SharedUserData.XState.AlignedFeatures) != 0 )
        {
          v9 = (v9 + 63) & 0xFFFFFFC0;
        }
        v9 += *(_DWORD *)(4LL * v6 - 0x87FFFFFF9FCLL);
      }
      ++v6;
    }
    while ( v6 < (unsigned int)v3 );
  }
  if ( (SharedUserData.XState.AlignedFeatures & (1LL << v3)) != 0 )
  {
    v9 = (v9 + 63) & 0xFFFFFFC0;
  }
  if ( a3 )
  {
    *a3 = *(_DWORD *)(4 * v3 - 0x87FFFFFF9FCLL);
  }
  return (char *)a1 + v9;
}
