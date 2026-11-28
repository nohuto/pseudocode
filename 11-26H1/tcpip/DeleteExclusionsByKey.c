/*
 * XREFs of DeleteExclusionsByKey @ 0x140067FC0
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservationsByKey @ 0x140067EA0 (InetReleasePortReservationsByKey.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140068200 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     DeleteExclusion @ 0x1400F3D44 (DeleteExclusion.c)
 *     Feature_1490698553__private_IsEnabledDeviceUsageNoInline @ 0x14015CFB4 (Feature_1490698553__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall DeleteExclusionsByKey(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // r14d
  __int64 v7; // rbx
  _QWORD *v11; // rdi
  _QWORD *v12; // rdx
  __int64 result; // rax

  v5 = 0;
  v7 = 0LL;
  if ( (Feature_1490698553__private_featureState & 0x10) == 0 )
    Feature_1490698553__private_IsEnabledDeviceUsageNoInline();
  v11 = (_QWORD *)(a1 + 136);
  while ( *v11 )
  {
    v12 = (_QWORD *)*v11;
    if ( *(_QWORD *)(*v11 + 24LL) == a2 )
    {
      if ( a3 && (_DWORD)v7 == a4 )
      {
        v5 = 261;
        break;
      }
      *v11 = *v12;
      if ( a3 && (unsigned int)v7 < a4 )
      {
        *(_QWORD *)(a3 + 8 * v7) = v12[4];
        v7 = (unsigned int)(v7 + 1);
      }
      DeleteExclusion(a1);
    }
    else
    {
      v11 = (_QWORD *)*v11;
    }
  }
  result = v5;
  if ( a5 )
    *a5 = v7;
  return result;
}
