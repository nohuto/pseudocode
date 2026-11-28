/*
 * XREFs of GetProcessorName @ 0x1801ED0C8
 * Callers:
 *     ?OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18018C100 (-OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     SHRegGetValueW_0 @ 0x18000E458 (SHRegGetValueW_0.c)
 */

__int64 __fastcall GetProcessorName(_WORD *pvData, DWORD a2)
{
  LSTATUS v3; // eax
  signed int v4; // ebx
  LSTATUS ValueW_0; // eax
  LSTATUS v6; // eax
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pcbData = a2;
  *pvData = 0;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0", 0, 0x20019u, &hkey);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    pcbData = 2048;
    ValueW_0 = SHRegGetValueW_0(hkey, 0LL, L"ProcessorNameString", 268435462, 0LL, pvData, &pcbData);
    v4 = ValueW_0;
    if ( ValueW_0 > 0 )
      v4 = (unsigned __int16)ValueW_0 | 0x80070000;
    if ( v4 < 0 )
    {
      pcbData = 2048;
      v6 = SHRegGetValueW_0(hkey, 0LL, L"Identifier", 268435462, 0LL, pvData, &pcbData);
      v4 = v6;
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
    }
    RegCloseKey(hkey);
  }
  return (unsigned int)v4;
}
