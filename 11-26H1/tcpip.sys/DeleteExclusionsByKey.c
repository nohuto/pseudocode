/*
 * XREFs of DeleteExclusionsByKey
 * Callers:
 *     InetReleasePortReservationsByKey
 *     TcpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpointWorkQueueRoutine
 * Callees:
 *     DeleteExclusion
 *     Feature_1490698553__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DeleteExclusionsByKey(RTL_BITMAP *a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // r14d
  __int64 v7; // rbx
  PULONG *p_Buffer; // rdi
  PULONG v12; // rdx
  __int64 result; // rax

  v5 = 0;
  v7 = 0LL;
  if ( (Feature_1490698553__private_featureState & 0x10) == 0 )
  {
    Feature_1490698553__private_IsEnabledDeviceUsageNoInline();
  }
  p_Buffer = &a1[8].Buffer;
  while ( *p_Buffer )
  {
    v12 = *p_Buffer;
    if ( *((_QWORD *)*p_Buffer + 3) == a2 )
    {
      if ( a3 && (_DWORD)v7 == a4 )
      {
        v5 = 261;
        break;
      }
      *p_Buffer = *(PULONG *)v12;
      if ( a3 && (unsigned int)v7 < a4 )
      {
        *(_QWORD *)(a3 + 8 * v7) = *((_QWORD *)v12 + 4);
        v7 = (unsigned int)(v7 + 1);
      }
      DeleteExclusion(a1, (unsigned __int16 *)v12);
    }
    else
    {
      p_Buffer = (PULONG *)*p_Buffer;
    }
  }
  result = v5;
  if ( a5 )
  {
    *a5 = v7;
  }
  return result;
}
