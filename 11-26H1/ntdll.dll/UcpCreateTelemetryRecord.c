/*
 * XREFs of UcpCreateTelemetryRecord
 * Callers:
 *     UcpFindOrCreateTelemetryRecord
 * Callees:
 *     RtlAllocateHeap_0
 */

_QWORD *__fastcall UcpCreateTelemetryRecord(__int64 *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx

  result = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x48uLL);
  if ( result )
  {
    v3 = *a1;
    ++UcpTriggeredNodeCount;
    *result = v3;
    result[2] = 0LL;
    *((_DWORD *)result + 6) = 0;
    result[1] = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
              - 60001;
    *((_DWORD *)result + 14) = *((_DWORD *)a1 + 2);
    *((_DWORD *)result + 15) = *((_DWORD *)a1 + 3);
    *((_DWORD *)result + 16) = *((_DWORD *)a1 + 4);
    result[6] = v3;
  }
  return result;
}
