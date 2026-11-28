/*
 * XREFs of NtfsAdvanceMdl @ 0x14004636C
 * Callers:
 *     NtfsSetupSubrequest @ 0x1400110C0 (NtfsSetupSubrequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAdvanceMdl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdx
  int v6; // edi
  __int64 v7; // rsi
  unsigned int v8; // ebx
  unsigned __int64 v9; // rbp
  unsigned int v10; // ecx
  __int16 v11; // r11
  __int16 v12; // dx
  unsigned int v13; // r8d
  int v14; // edx
  unsigned int v15; // edi
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // rsi
  __int64 v18; // r15
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx

  _InterlockedAdd(&NtfsTrackAdvanceMdl, 1u);
  **(_DWORD **)(a1 + 208) |= 0x8000u;
  if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
    *(_DWORD *)(a1 + 4) |= 0x4000u;
  v4 = *(unsigned int *)(a2 + 40);
  if ( a3 < (unsigned int)v4 )
  {
    v6 = *(_DWORD *)(a2 + 44);
    v7 = *(_QWORD *)(a2 + 32);
    v8 = 0;
    v9 = (((v6 + (int)v7) & 0xFFFuLL) + v4 + 4095) >> 12;
    if ( v6 )
    {
      v10 = 4096 - v6;
      v11 = *(_WORD *)(a2 + 10) & 1;
      if ( a3 < 4096 - v6 )
      {
        *(_DWORD *)(a2 + 40) = v4 - a3;
        *(_DWORD *)(a2 + 44) = v6 + a3;
        if ( v11 )
          *(_QWORD *)(a2 + 24) += a3;
        return 0LL;
      }
      LODWORD(v4) = v4 - v10;
      *(_DWORD *)(a2 + 44) = 0;
      *(_DWORD *)(a2 + 40) = v4;
      a3 -= v10;
      *(_QWORD *)(a2 + 32) = v7 + 4096;
      v7 += 4096LL;
      if ( v11 )
        *(_QWORD *)(a2 + 24) += v10;
      v8 = 1;
    }
    if ( a3 )
    {
      *(_DWORD *)(a2 + 40) = v4 - a3;
      v12 = a3;
      v13 = a3 >> 12;
      v14 = v12 & 0xFFF;
      v8 += v13;
      *(_DWORD *)(a2 + 44) = v14;
      *(_QWORD *)(a2 + 32) = v7 + ((unsigned __int64)v13 << 12);
      if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
        *(_QWORD *)(a2 + 24) += v14 + (v13 << 12);
    }
    if ( v8 )
    {
      v15 = 0;
      if ( v9 != 1 )
      {
        v16 = 0LL;
        do
        {
          v17 = v9 - v8;
          v18 = v15;
          if ( v16 < v17 )
          {
            v19 = v8 % v9;
            do
            {
              v20 = *(_QWORD *)(a2 + 8 * v16 + 48);
              v21 = v19 + v16;
              ++v15;
              *(_QWORD *)(a2 + 8 * v16 + 48) = *(_QWORD *)(a2 + 8 * (v19 + v16) + 48);
              v16 = v15;
              *(_QWORD *)(a2 + 8 * v21 + 48) = v20;
            }
            while ( v15 < v17 );
          }
          v22 = (v9 - v18) % v8;
          if ( !v22 )
            break;
          v8 -= v22;
          v16 = v15;
        }
        while ( v15 < v9 - 1 );
      }
    }
    return 0LL;
  }
  _InterlockedAdd(&NtfsTrackAdvanceMdl2, 1u);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F0, 0xC3425u);
  return 3221225712LL;
}
