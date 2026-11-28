/*
 * XREFs of TcpCountConnections @ 0x1C007C758
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C007BB54 (TcpEnumerateConnectionType.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C00543CC (CarReleaseCacheAwareReference.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 */

__int64 __fastcall TcpCountConnections(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  KIRQL v3; // si
  __int64 v4; // rbx
  signed int MaximumProcessorCount; // eax
  __int64 v6; // rcx
  _DWORD *v7; // rax

  v1 = a1;
  v2 = 0;
  v3 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C01C68B0);
  v4 = *((_QWORD *)&TcpInetTransport + v1 + 59);
  if ( v4 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 16), 1);
  _InterlockedDecrement(dword_1C01C68B8);
  KeLowerIrql(v3);
  if ( v4 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v6 = MaximumProcessorCount;
    if ( MaximumProcessorCount > 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v4 + 128) + 52LL);
      do
      {
        v2 += *v7;
        v7 += 32;
        --v6;
      }
      while ( v6 );
    }
    if ( CarReleaseCacheAwareReference(*(_QWORD *)(v4 + 16)) )
      InetCleanupAf(v4);
  }
  return v2;
}
