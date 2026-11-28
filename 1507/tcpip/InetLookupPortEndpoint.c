/*
 * XREFs of InetLookupPortEndpoint @ 0x1C00AD7F8
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C00AD30C (UdpReceiveControlMessages.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     FindAndReferenceEndpointInAssignment @ 0x1C00AD888 (FindAndReferenceEndpointInAssignment.c)
 */

unsigned __int64 __fastcall InetLookupPortEndpoint(__int64 a1, __int16 a2, int a3, int a4, char a5)
{
  int v5; // edi
  unsigned __int64 v6; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax

  v5 = a1;
  v6 = (unsigned __int16)__ROR2__(a2, 8);
  v9 = *(_QWORD *)(a1 + 8 * (v6 >> 8) + 232);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v9);
  v10 = 0LL;
  if ( *(_WORD *)(v9 + 16) )
    v10 = FindAndReferenceEndpointInAssignment(
            v5,
            (unsigned int)*(_QWORD *)(v9 + 24) + 24 * (unsigned __int8)v6,
            a3,
            a4,
            a5);
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  return v10 & 0xFFFFFFFFFFFFFFFCuLL;
}
