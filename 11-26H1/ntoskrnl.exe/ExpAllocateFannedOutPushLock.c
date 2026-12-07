/*
 * XREFs of ExpAllocateFannedOutPushLock
 * Callers:
 *     ExpTryExpandAutoExpandPushLock
 * Callees:
 *     ExSaAllocate
 *     KeQueryMaximumProcessorCountEx
 */

__int64 __fastcall ExpAllocateFannedOutPushLock(__int64 a1, char a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  ULONG MaximumProcessorCount; // r11d
  unsigned int v6; // r10d
  __int64 v7; // r9
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx

  v3 = ExSaAllocate(0x10u, !(a2 & 1));
  if ( v3 != -1 )
  {
    v4 = 0LL;
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v6 = ((unsigned int)v3 >> 13) & 0x3FFFF;
      v7 = ((unsigned int)v3 >> 4) & 0x1FF;
      do
      {
        _BitScanReverse(&v8, v6);
        v9 = v6 ^ (1 << v8);
        v10 = v8 - 2;
        v11 = *(_QWORD *)(ExSaPageArrays + 8 * v4);
        v4 = (unsigned int)(v4 + 1);
        v12 = *(_QWORD *)(*(_QWORD *)(v11 + 8 * v10) + 8 * v9 + 8);
        *(_QWORD *)(v12 + 8 * v7) = 0LL;
        *(_QWORD *)(v12 + 8 * v7 + 8) = a1;
      }
      while ( (unsigned int)v4 < MaximumProcessorCount );
    }
  }
  return v3;
}
