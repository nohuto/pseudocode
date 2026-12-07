/*
 * XREFs of HvlpEnableRootVirtualProcessor
 * Callers:
 *     HvlInitializeProcessor
 * Callees:
 *     HvlpCreateRootVirtualProcessor
 *     HvlpGetLpcbByApicId
 *     HvlpMapStatisticsPage
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HvlpEnableRootVirtualProcessor(__int64 a1, int a2)
{
  _DWORD *LpcbByApicId; // rax
  _DWORD *v4; // rdi
  __int64 result; // rax
  int v6; // eax
  PVOID v7; // rax
  __int64 v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+50h] [rbp+18h] BYREF

  HIDWORD(v9) = 0;
  PhysicalAddress.QuadPart = 0LL;
  LpcbByApicId = HvlpGetLpcbByApicId(a2);
  v4 = LpcbByApicId;
  if ( (HvlpRootFlags & 0x40) == 0
    || (result = HvlpCreateRootVirtualProcessor((__int64)LpcbByApicId, *(_DWORD *)(a1 + 36)), (int)result >= 0) )
  {
    *(_QWORD *)(a1 + 35984) = *((_QWORD *)v4 + 3);
    v6 = *(_DWORD *)(a1 + 36);
    v4[5] = v6;
    if ( v6 != v4[1] )
    {
      byte_140E0A9DC = 0;
    }
    if ( (HvlpRootFlags & 0x10) == 0 )
    {
      return 0LL;
    }
    DWORD2(v9) = *(_DWORD *)(a1 + 36);
    *(_QWORD *)&v9 = -1LL;
    result = HvlpMapStatisticsPage(65538, &v9, &PhysicalAddress);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = MmMapIoSpaceEx(PhysicalAddress, 0x1000uLL, 2u);
    v8 = HvlpVpStatsPages;
    *(_QWORD *)(HvlpVpStatsPages + 8LL * *(unsigned int *)(a1 + 36)) = v7;
    if ( *(_QWORD *)(v8 + 8LL * *(unsigned int *)(a1 + 36)) )
    {
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
