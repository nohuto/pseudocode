/*
 * XREFs of DeleteExclusionByToken @ 0x14013AD88
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1400F2EB8 (AcquirePortReservationWithFlags.c)
 *     InetReleasePortReservation @ 0x1401538E8 (InetReleasePortReservation.c)
 * Callees:
 *     DeleteExclusion @ 0x1400F3D44 (DeleteExclusion.c)
 *     Feature_1490698553__private_IsEnabledDeviceUsageNoInline @ 0x14015CFB4 (Feature_1490698553__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall DeleteExclusionByToken(_RTL_BITMAP *a1, int a2, __int64 a3, _QWORD *a4)
{
  PULONG *p_Buffer; // r8
  PULONG v9; // rdx

  *a4 = 0LL;
  if ( (Feature_1490698553__private_featureState & 0x10) == 0 )
    Feature_1490698553__private_IsEnabledDeviceUsageNoInline();
  p_Buffer = &a1[8].Buffer;
  if ( !a1[8].Buffer )
    return 0;
  while ( 1 )
  {
    v9 = *p_Buffer;
    if ( a2 == (*p_Buffer)[3] )
      break;
    p_Buffer = (PULONG *)*p_Buffer;
    if ( !*(_QWORD *)v9 )
      return 0;
  }
  if ( a3 && a3 != *((_QWORD *)v9 + 5) )
    return 0;
  *p_Buffer = *(PULONG *)v9;
  *a4 = *((_QWORD *)v9 + 4);
  DeleteExclusion(a1, (unsigned __int16 *)v9);
  return 1;
}
