/*
 * XREFs of RemoveAllEdgePalmRejectionZonesForDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?RemoveEdgeZonesForDevice@DelayZonePalmRejection@@QEAA_NPEAX@Z
 */

struct DelayZonePalmRejection *__fastcall RemoveAllEdgePalmRejectionZonesForDevice(void *a1, __int64 a2, __int64 a3)
{
  struct DelayZonePalmRejection *result; // rax

  result = DelayZonePalmRejection::GetInstance((__int64)a1, a2, a3);
  if ( result )
  {
    return (struct DelayZonePalmRejection *)(unsigned __int8)DelayZonePalmRejection::RemoveEdgeZonesForDevice(
                                                               (PERESOURCE *)result,
                                                               a1);
  }
  return result;
}
