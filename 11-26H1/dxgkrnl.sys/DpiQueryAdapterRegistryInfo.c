/*
 * XREFs of DpiQueryAdapterRegistryInfo
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     DpiReadPnpRegistryValue
 *     memset
 */

__int64 __fastcall DpiQueryAdapterRegistryInfo(__int64 a1, char *a2)
{
  unsigned int PnpRegistryValue; // ebx
  __int64 result; // rax
  bool v6; // bl

  memset(a2, 0, 0x820uLL);
  PnpRegistryValue = DpiReadPnpRegistryValue(a1, L"HardwareInformation.AdapterString", a2, 0x206u, 2);
  if ( (int)(PnpRegistryValue + 0x80000000) >= 0 && PnpRegistryValue != -1073741772 )
  {
    return PnpRegistryValue;
  }
  result = DpiReadPnpRegistryValue(a1, L"HardwareInformation.BiosString", a2 + 520, 0x206u, 2);
  if ( (int)result >= 0 )
  {
    v6 = 1;
  }
  else
  {
    if ( (_DWORD)result != -1073741772 )
    {
      return result;
    }
    v6 = (PnpRegistryValue & 0x80000000) == 0;
  }
  result = DpiReadPnpRegistryValue(a1, L"HardwareInformation.DacType", a2 + 1040, 0x206u, 2);
  if ( (int)result >= 0 )
  {
    v6 = 1;
  }
  else if ( (_DWORD)result != -1073741772 )
  {
    return result;
  }
  result = DpiReadPnpRegistryValue(a1, L"HardwareInformation.ChipType", a2 + 1560, 0x206u, 2);
  if ( (_DWORD)result == -1073741772 && v6 )
  {
    return 0LL;
  }
  return result;
}
