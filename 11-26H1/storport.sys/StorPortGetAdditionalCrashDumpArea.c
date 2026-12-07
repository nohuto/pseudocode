/*
 * XREFs of StorPortGetAdditionalCrashDumpArea
 * Callers:
 *     RaidAdapterCreateDumpInfo
 *     RaUnitScsiGetDumpPointersIoctl
 * Callees:
 *     StorAllocateContiguousMemory
 */

__int64 __fastcall StorPortGetAdditionalCrashDumpArea(PHYSICAL_ADDRESS *a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // ecx
  __int64 result; // rax
  int v8; // edx
  PHYSICAL_ADDRESS v9; // r9
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  v6 = 0;
  if ( !a1 )
  {
    return 3221225473LL;
  }
  v8 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( *(_DWORD *)(a2 + 184) )
  {
    goto LABEL_12;
  }
  v9 = a1[544];
  if ( !v9.QuadPart )
  {
    if ( a1[115].LowPart == 3 )
    {
      if ( *(_BYTE *)(a2 + 144) == 4 )
      {
        v9 = a1[548];
      }
      else
      {
        v9.QuadPart = -1LL;
      }
    }
    else
    {
      v9.QuadPart = 0xFFFFFFFFLL;
    }
  }
  result = StorAllocateContiguousMemory(
             (__int64 *)&a1[112],
             a3,
             a1[545],
             v9,
             a1[546],
             a1[543].LowPart,
             0x80000000,
             (PHYSICAL_ADDRESS *)&v10);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v8 = v11;
LABEL_12:
    *(_OWORD *)(a2 + 168) = v10;
    result = v6;
    *(_DWORD *)(a2 + 184) = v8;
  }
  return result;
}
