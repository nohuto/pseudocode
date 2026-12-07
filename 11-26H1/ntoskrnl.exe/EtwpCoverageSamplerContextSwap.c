/*
 * XREFs of EtwpCoverageSamplerContextSwap
 * Callers:
 *     EtwTraceContextSwap
 * Callees:
 *     EtwpCovSampCaptureSample
 */

void __fastcall EtwpCoverageSamplerContextSwap(_KTHREAD *a1)
{
  unsigned __int64 v1; // r9
  unsigned int v2; // edx
  unsigned int v3; // ecx
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  int v7; // ebx
  int v8; // r9d
  int v9; // eax
  unsigned int v10; // r10d
  int v11; // r10d
  unsigned int v12; // eax
  unsigned int v13; // edx

  if ( a1 && a1 != *(_KTHREAD **)qword_140F03D28 && a1 != KeGetCurrentPrcb()->IdleThread )
  {
    v1 = *(unsigned int *)(qword_140F03D28 + 8);
    v2 = ((unsigned int)v1 >> 13) & 0x3FFFF;
    _BitScanReverse(&v3, v2);
    v4 = (v1 >> 4) & 0x1FF;
    v5 = *(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v3 - 2) + 8LL * (v2 ^ (1 << v3)) + 8);
    v6 = (v5 + 8 * v4 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v7 = *(_DWORD *)(v6 + 0xB8);
    if ( !v7 )
    {
LABEL_15:
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 324));
      EtwpCovSampCaptureSample(0LL, 0x50000004u);
      return;
    }
    v8 = *(_DWORD *)(((v5 + 8 * v4 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xCC);
    if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(v6 + 188) <= *(_DWORD *)(v6 + 192) )
    {
      v11 = *(_DWORD *)(v6 + 216);
    }
    else
    {
      *(_DWORD *)(v6 + 188) = SharedUserData.TickCount.LowPart;
      v9 = v8 + v7;
      v8 = *(_DWORD *)(v6 + 196);
      if ( v9 <= v8 )
      {
        v8 = v9;
      }
      *(_DWORD *)(v6 + 204) = v8;
      v10 = (unsigned int)(*(_DWORD *)(v6 + 212) + *(_DWORD *)(v6 + 200)) >> 1;
      *(_DWORD *)(v6 + 212) = v10;
      *(_DWORD *)(v6 + 200) = 0;
      if ( v10 >= 2 * v7 )
      {
        v12 = v10 / (v7 + 1);
        *(_DWORD *)(v6 + 216) = v12;
        v11 = v12;
        v13 = 16777619 * (SharedUserData.TickCount.LowPart ^ *(_DWORD *)(v6 + 220));
        *(_DWORD *)(v6 + 220) = v13;
        *(_DWORD *)(v6 + 208) = v13 & (2 * v12);
      }
      else
      {
        v11 = 1;
        *(_DWORD *)(v6 + 216) = 1;
        *(_DWORD *)(v6 + 208) = 1;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 200));
    if ( v8 > 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 208), 0xFFFFFFFF) <= 1 )
    {
      *(_DWORD *)(v6 + 204) = v8 - 1;
      *(_DWORD *)(v6 + 208) = v11;
      goto LABEL_15;
    }
  }
}
