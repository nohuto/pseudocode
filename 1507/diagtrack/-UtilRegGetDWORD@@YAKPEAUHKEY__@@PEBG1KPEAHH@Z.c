/*
 * XREFs of ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800D030C
 * Callers:
 *     ??0CTpLogger@@QEAA@XZ @ 0x1800C8F58 (--0CTpLogger@@QEAA@XZ.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CA854 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 *     ?ReadSettingBool@CTpSettings@@CAJPEAHPEBG1H@Z @ 0x1800D147C (-ReadSettingBool@CTpSettings@@CAJPEAHPEBG1H@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1800D1874 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UtilRegGetDWORD(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, int *a5, DWORD pcbData)
{
  int *v6; // rbx
  LSTATUS ValueW; // eax
  signed int v11; // ecx
  HKEY hkey; // [rsp+60h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+78h] [rbp+20h] BYREF

  v6 = a5;
  pvData = a4;
  pcbData = 4;
  hkey = a1;
  if ( a5 )
    *a5 = 0;
  ValueW = RegOpenKeyExW(a1, a2, 0, 0x101u, &hkey);
  if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, a3, 0x10u, 0LL, &pvData, &pcbData)) != 0 )
  {
    v11 = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW <= 0 )
      v11 = ValueW;
  }
  else
  {
    v11 = 0;
  }
  if ( v11 < 0 )
  {
    pvData = a4;
    if ( v6 )
      *v6 = 1;
  }
  if ( hkey && hkey != a1 )
    RegCloseKey(hkey);
  return pvData;
}
