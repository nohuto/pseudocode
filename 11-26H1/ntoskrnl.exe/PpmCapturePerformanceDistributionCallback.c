/*
 * XREFs of PpmCapturePerformanceDistributionCallback
 * Callers:
 *     PpmCapturePerformanceDistribution
 * Callees:
 *     PpmSnapPerformanceAccumulation
 */

__int64 __fastcall PpmCapturePerformanceDistributionCallback(LARGE_INTEGER *a1, __int64 *a2)
{
  unsigned int v2; // r8d
  LARGE_INTEGER v5; // rdx
  __int64 v6; // rbp
  int v7; // r12d
  unsigned int v8; // r15d
  __int64 v9; // rsi
  char v10; // cl
  unsigned __int64 v11; // rdx
  __int64 v13[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v14; // [rsp+40h] [rbp-68h]
  __int128 v15; // [rsp+50h] [rbp-58h]
  __int64 v16; // [rsp+60h] [rbp-48h]

  v2 = *((_DWORD *)a2 + 3);
  v16 = 0LL;
  v5 = a1[4425];
  v6 = (v2 + 7) & 0xFFFFFFF8;
  *(_OWORD *)v13 = 0LL;
  if ( v2 + 7 < v2 )
  {
    v6 = v2;
  }
  v7 = v5.QuadPart != 0 ? 2 : 0;
  v14 = 0LL;
  v15 = 0LL;
  v8 = v6 + (v5.QuadPart != 0 ? 40 : 8);
  if ( v8 > *((_DWORD *)a2 + 2) )
  {
    goto LABEL_10;
  }
  v9 = *a2;
  if ( !v5.QuadPart )
  {
LABEL_9:
    *(_DWORD *)(*a2 + 4LL * (unsigned int)(*((_DWORD *)a2 + 4))++ + 4) = v6;
    *(_DWORD *)(v6 + v9) = KeGetPcr()->Prcb.Number;
    *(_DWORD *)(v6 + v9 + 4) = v7;
LABEL_10:
    *((_DWORD *)a2 + 3) = v8;
    return 0LL;
  }
  if ( PpmSnapPerformanceAccumulation(a1, 0, a1 != (LARGE_INTEGER *)KeGetCurrentPrcb(), 0, (__int64)v13, 0LL) )
  {
    v10 = PpmPerformanceDistributionShift;
    if ( a1[4406].LowPart == 3 )
    {
      v10 = PpmHvPerformanceDistributionShift;
    }
    v11 = (unsigned __int64)(255 * v13[1] - *((_QWORD *)&v14 + 1)) >> v10;
    *(_QWORD *)(v6 + v9 + 24) = *((_QWORD *)&v14 + 1) >> v10;
    *(_QWORD *)(v6 + v9 + 8) = v11;
    *(_BYTE *)(v6 + v9 + 16) = 0;
    *(_BYTE *)(v6 + v9 + 32) = -1;
    goto LABEL_9;
  }
  return 3221225473LL;
}
