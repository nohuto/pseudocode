/*
 * XREFs of NvmeAdapterSetLedStateByAcpiDsm
 * Callers:
 *     NvmeAdapterSetLedState
 * Callees:
 *     NvmeDsmGetSupportedLedState
 *     NvmeDsmQuerySupportedFunctionForLedState
 *     RaidDsmGetLedState
 *     RaidDsmSetLedState
 */

__int64 __fastcall NvmeAdapterSetLedStateByAcpiDsm(_DEVICE_OBJECT *a1, __int64 a2)
{
  _QWORD *DeviceExtension; // rsi
  __int64 result; // rax
  int v6; // ebx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  DeviceExtension = a1->DeviceExtension;
  if ( *(_DWORD *)DeviceExtension != 1314275652 )
  {
    return 3221225659LL;
  }
  if ( !DeviceExtension )
  {
    return 3221225473LL;
  }
  result = NvmeDsmQuerySupportedFunctionForLedState(a1);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)(DeviceExtension[74] + 152LL) & 9) != 9 )
    {
      return 3221225659LL;
    }
    v6 = 4 * (*(_DWORD *)(a2 + 8) & 0x1FF);
    if ( (*(_DWORD *)(DeviceExtension[74] + 152LL) & 2) != 0
      && (int)NvmeDsmGetSupportedLedState(a1) >= 0
      && (v6 & *(_DWORD *)(DeviceExtension[74] + 156LL)) == 0 )
    {
      return 3221225659LL;
    }
    if ( (*(_DWORD *)(DeviceExtension[74] + 152LL) & 4) != 0 )
    {
      v7 = 0;
      result = RaidDsmGetLedState(a1, &v7);
      if ( (int)result >= 0 )
      {
        if ( *(_BYTE *)(a2 + 12) )
        {
          if ( (v6 & v7) != 0 )
          {
            return result;
          }
          v6 |= v7;
        }
        else
        {
          if ( (v6 & v7) == 0 )
          {
            return result;
          }
          v6 = v7 & ~v6;
        }
      }
    }
    return RaidDsmSetLedState(a1, v6);
  }
  return result;
}
