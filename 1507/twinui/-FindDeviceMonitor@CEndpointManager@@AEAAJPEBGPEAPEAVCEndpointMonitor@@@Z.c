/*
 * XREFs of ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18050816C
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180508054 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x1805085A0 (-OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x180508670 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18050875C (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::FindDeviceMonitor(
        CEndpointManager *this,
        const unsigned __int16 *a2,
        struct CEndpointMonitor **a3)
{
  __int64 v3; // r9
  __int64 v4; // rsi
  __int64 v8; // r9
  __int64 v9; // rbp
  int v10; // ebx
  void *v11; // rcx
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 3);
  v4 = 0LL;
  *a3 = 0LL;
  if ( (*(_DWORD *)v3 & 0xFFFFFFF) == 0 )
    return (unsigned int)-2147467259;
  while ( 1 )
  {
    if ( (*(_DWORD *)v3 & 0x10000000) != 0 )
      v8 = *(_QWORD *)(v3 + 8);
    else
      v8 = v3 + 8;
    v9 = *(_QWORD *)(v8 + 8 * v4);
    v10 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(v9 + 16) + 40LL))(*(_QWORD *)(v9 + 16), &pv);
    if ( v10 < 0 )
      goto LABEL_9;
    if ( STRINGS_ARE_EQUAL(a2, (const unsigned __int16 *)pv) && !*(_BYTE *)(v9 + 8) )
      break;
    CoTaskMemFree(pv);
LABEL_9:
    v3 = *((_QWORD *)this + 3);
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= (*(_DWORD *)v3 & 0xFFFFFFFu) )
      goto LABEL_12;
  }
  v11 = pv;
  *a3 = (struct CEndpointMonitor *)v9;
  CoTaskMemFree(v11);
LABEL_12:
  if ( !*a3 )
    return (unsigned int)-2147467259;
  return (unsigned int)v10;
}
