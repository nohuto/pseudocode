/*
 * XREFs of rimSetDeviceDisplayConfig
 * Callers:
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimNotifyPointerDeviceChangeClients
 *     RIMUpdatePointerDeviceScalingInfo
 */

__int64 __fastcall rimSetDeviceDisplayConfig(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // r9d
  __int128 v9; // xmm0
  __int64 v10; // rbx
  __int64 result; // rax

  if ( a2 && *(_DWORD *)(a2 + 24) == 6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 457);
  }
  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 462);
  }
  if ( a2
    && a3
    && (*(_DWORD *)(a1 + 1920) != *(_DWORD *)(a4 + 16)
     || *(_DWORD *)(a1 + 1924) != *(_DWORD *)(a4 + 20)
     || *(_DWORD *)(a1 + 1928) != *(_DWORD *)(a4 + 24)
     || *(_DWORD *)(a1 + 1932) != *(_DWORD *)(a4 + 28)
     || *(_DWORD *)(a1 + 2020) != *(_DWORD *)(a4 + 116)
     || *(_DWORD *)(a1 + 2024) != *(_DWORD *)(a4 + 120)
     || *(_DWORD *)(a1 + 2028) != *(_DWORD *)(a4 + 124)
     || *(_DWORD *)(a1 + 2032) != *(_DWORD *)(a4 + 128)
     || *(_DWORD *)(a1 + 1992) != *(_DWORD *)(a4 + 88)
     || *(_DWORD *)(a1 + 1996) != *(_DWORD *)(a4 + 92)
     || *(_DWORD *)(a1 + 1960) != *(_DWORD *)(a4 + 56)
     || *(_DWORD *)(a1 + 1964) != *(_DWORD *)(a4 + 60)
     || *(_DWORD *)(a1 + 2008) != *(_DWORD *)(a4 + 104)
     || *(_DWORD *)(a1 + 2012) != *(_DWORD *)(a4 + 108)
     || RtlCompareMemory((const void *)(a1 + 2044), (const void *)(a4 + 140), 0x10uLL) != 16) )
  {
    if ( *(_DWORD *)(a1 + 1920) != *(_DWORD *)(a4 + 16)
      || *(_DWORD *)(a1 + 1924) != *(_DWORD *)(a4 + 20)
      || (v8 = 0, *(_DWORD *)(a1 + 1932) != *(_DWORD *)(a4 + 28)) )
    {
      v8 = 1;
    }
    rimNotifyPointerDeviceChangeClients((_DWORD *)a1, a2, (unsigned int *)a4, v8);
  }
  *(_OWORD *)(a1 + 1904) = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 1920) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(a1 + 1936) = *(_OWORD *)(a4 + 32);
  *(_OWORD *)(a1 + 1952) = *(_OWORD *)(a4 + 48);
  *(_OWORD *)(a1 + 1968) = *(_OWORD *)(a4 + 64);
  *(_OWORD *)(a1 + 1984) = *(_OWORD *)(a4 + 80);
  *(_OWORD *)(a1 + 2000) = *(_OWORD *)(a4 + 96);
  v9 = *(_OWORD *)(a4 + 112);
  v10 = a4 + 128;
  *(_OWORD *)(a1 + 2016) = v9;
  *(_OWORD *)(a1 + 2032) = *(_OWORD *)v10;
  *(_OWORD *)(a1 + 2048) = *(_OWORD *)(v10 + 16);
  *(_OWORD *)(a1 + 2064) = *(_OWORD *)(v10 + 32);
  *(_OWORD *)(a1 + 2080) = *(_OWORD *)(v10 + 48);
  *(_OWORD *)(a1 + 2096) = *(_OWORD *)(v10 + 64);
  result = *(_QWORD *)(v10 + 80);
  *(_QWORD *)(a1 + 2112) = result;
  if ( a2 )
  {
    return RIMUpdatePointerDeviceScalingInfo((_DWORD *)(a2 + 140), (_DWORD *)(a1 + 1904), (int *)(a1 + 2120), 0LL);
  }
  return result;
}
