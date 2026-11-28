/*
 * XREFs of NtfsComputeTrimLimitsForVolume @ 0x14028A31C
 * Callers:
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1400E3C50 (NtfsUpdateTrimLimitsVolumeSetting.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsComputeTrimLimitsForVolume(__int64 a1)
{
  __int64 v1; // r8
  int v2; // eax
  unsigned __int64 v3; // rcx
  unsigned int v4; // ecx
  __int64 result; // rax
  unsigned int v6; // eax
  bool v7; // zf

  v1 = a1;
  v2 = 992;
  v3 = 16LL * *(unsigned int *)(a1 + 1520);
  if ( v3 < 0x3E0 && v3 )
    v2 = v3;
  if ( *(_DWORD *)(v1 + 1528) != v2 )
    *(_DWORD *)(v1 + 1528) = v2;
  if ( NtfsMaxTrimTotalSize == -1 )
    v4 = -1;
  else
    v4 = (unsigned int)NtfsMaxTrimTotalSize / *(_DWORD *)(v1 + 356);
  result = *(unsigned int *)(v1 + 1524);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == -1 )
    {
      v7 = *(_DWORD *)(v1 + 6660) == 16;
      result = v1;
      v1 = 1532LL;
      if ( v7 )
        v4 = -1;
    }
    else
    {
      v6 = *(_DWORD *)(v1 + 364) * result;
      if ( (NtfsMaxTrimTotalSize == -1
         || v6 <= (unsigned __int64)(unsigned int)NtfsMaxTrimTotalSize
         || *(_DWORD *)(v1 + 6660) == 16
         || (dword_1400998B8 & 0x40000000) != 0)
        && v6 >= (unsigned __int64)(unsigned int)NtfsMinTrimTotalSize )
      {
        v4 = v6 / *(_DWORD *)(v1 + 356);
      }
      result = 1532LL;
    }
    *(_DWORD *)(v1 + result) = v4;
  }
  else
  {
    *(_DWORD *)(v1 + 1532) = v4;
  }
  return result;
}
