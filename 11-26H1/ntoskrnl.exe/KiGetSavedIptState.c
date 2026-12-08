/*
 * XREFs of KiGetSavedIptState
 * Callers:
 *     <none>
 * Callees:
 *     KiGetSavedSupervisorState
 *     RtlpLocateExtendedOrSupervisorFeature
 */

__int64 __fastcall KiGetSavedIptState(unsigned int a1, char **a2, _DWORD *a3)
{
  __int64 result; // rax
  int v6; // eax
  PXSAVE_AREA_HEADER v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( !a2 || !a3 )
  {
    return 3221225485LL;
  }
  result = KiGetSavedSupervisorState(a1, &v7);
  if ( (int)result >= 0 )
  {
    if ( (_bittest64(&KeFeatureBits, 0x17u) & _bittest64(&KeEnabledSupervisorXStateFeatures, 8u)) != 0 )
    {
      *a2 = RtlpLocateExtendedOrSupervisorFeature(v7, 8u, a3);
    }
    else if ( (_DWORD)KiIptMsrMask )
    {
      v6 = KiIptSaveAreaLength;
      *a2 = (char *)&v7[1] + SharedUserData.XState.AllFeatureSize - (unsigned __int64)SharedUserData.XState.Size;
      *a3 = v6;
    }
    else
    {
      *a2 = 0LL;
      *a3 = 0;
    }
    return 0LL;
  }
  return result;
}
