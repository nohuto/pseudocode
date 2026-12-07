/*
 * XREFs of HalpInterruptMaskLevelTriggeredLines
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptRestoreAllControllerState
 *     HalpInterruptSetLineStateInternal
 */

__int64 HalpInterruptMaskLevelTriggeredLines()
{
  __int64 v0; // rbx
  ULONG_PTR v1; // r13
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // r15d
  __m128i v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  __int64 v13; // [rsp+B0h] [rbp+48h] BYREF

  v0 = HalpRegisteredInterruptControllers;
  v13 = 0LL;
  v9 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  while ( (ULONG_PTR *)v0 != &HalpRegisteredInterruptControllers )
  {
    v1 = *(_QWORD *)v0;
    v2 = *(_QWORD **)(v0 + 264);
    while ( v2 != (_QWORD *)(v0 + 264) )
    {
      v3 = v2;
      v4 = 0;
      v2 = (_QWORD *)*v2;
      while ( v4 < *((_DWORD *)v3 + 6) - *((_DWORD *)v3 + 5) )
      {
        v5 = v3[5];
        v6 = 56LL * v4;
        if ( (*(_DWORD *)(v6 + v5 + 12) & 0x10) != 0 && !*(_DWORD *)(v6 + v5 + 8) )
        {
          v9 = *(__m128i *)(v6 + v5);
          v10 = *(_OWORD *)(v6 + v5 + 16);
          v11 = *(_OWORD *)(v6 + v5 + 32);
          v12 = *(_QWORD *)(v6 + v5 + 48);
          v9.m128i_i32[3] = _mm_srli_si128(v9, 8).m128i_i32[1] & 0xFFFFFFEF;
          LODWORD(v13) = *(_DWORD *)(v0 + 256);
          HIDWORD(v13) = v4 + *((_DWORD *)v3 + 5);
          v7 = HalpInterruptSetLineStateInternal(v0, (__int64)&v13, (__int64)&v9);
          if ( v7 < 0 )
          {
            HalpInterruptRestoreAllControllerState();
            return (unsigned int)v7;
          }
        }
        ++v4;
      }
    }
    v0 = v1;
  }
  return 0;
}
