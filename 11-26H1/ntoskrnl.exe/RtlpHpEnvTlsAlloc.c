/*
 * XREFs of RtlpHpEnvTlsAlloc
 * Callers:
 *     RtlpHpLfhContextEnable
 * Callees:
 *     ExSaAllocate
 *     KeQueryMaximumProcessorCountEx
 */

__int64 RtlpHpEnvTlsAlloc()
{
  __int64 v0; // rax
  unsigned int v1; // ebx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // r11d
  unsigned int v4; // r10d
  unsigned int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx

  v0 = ExSaAllocate(8u, 0, 1883797573LL);
  v1 = v0;
  if ( v0 == -1 )
  {
    return 0;
  }
  else
  {
    v2 = 0LL;
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v4 = (v1 >> 13) & 0x3FFFF;
      do
      {
        _BitScanReverse(&v5, v4);
        v6 = v4 ^ (1 << v5);
        v7 = v5 - 2;
        v8 = *(_QWORD *)(ExSaPageArrays + 8 * v2);
        v2 = (unsigned int)(v2 + 1);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8 * v7) + 8 * v6 + 8) + 8LL * ((v1 >> 4) & 0x1FF)) = 0LL;
      }
      while ( (unsigned int)v2 < MaximumProcessorCount );
    }
  }
  return v1;
}
