/*
 * XREFs of HvlpEnableNextLogicalProcessor
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     HvlpGetVpIndexFromApicId
 *     HvlpMapStatisticsPage
 *     HvlpStartLogicalProcessor
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HvlpEnableNextLogicalProcessor(unsigned int a1, unsigned __int16 a2)
{
  int v2; // esi
  _BYTE *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r14
  __int64 result; // rax
  PVOID v8; // rax
  __int64 v9; // rax
  __int16 v10; // cx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+68h] [rbp+20h] BYREF

  v2 = HvlpLogicalProcessorCount;
  v4 = HvlpLogicalProcessorRegions;
  v12 = 0;
  PhysicalAddress.QuadPart = 0LL;
  v5 = 104LL * (unsigned int)HvlpLogicalProcessorCount;
  v6 = a2;
  if ( (HvlpRootFlags & 0x20) != 0 )
  {
    result = HvlpStartLogicalProcessor(
               HvlpLogicalProcessorCount,
               a1,
               a2,
               (__int64)HvlpLogicalProcessorRegions + v5 + 40);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    result = HvlpGetVpIndexFromApicId(a1, &v12);
    if ( (int)result < 0 )
    {
      return result;
    }
    v2 = v12;
  }
  if ( (HvlpRootFlags & 0x10) != 0 )
  {
    v11 = 0LL;
    LODWORD(v11) = v2;
    result = HvlpMapStatisticsPage(2, &v11, &PhysicalAddress);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = MmMapIoSpaceEx(PhysicalAddress, 0x1000uLL, 2u);
    if ( !v8 )
    {
      return 3221225626LL;
    }
    *(_QWORD *)&v4[v5 + 24] = v8;
  }
  *(_DWORD *)&v4[v5 + 4] = v2;
  v9 = KeNodeBlock[v6];
  *(_DWORD *)&v4[v5 + 8] = a1;
  *(_WORD *)&v4[v5 + 2] = v6;
  v10 = *(_WORD *)(v9 + 2);
  result = 0LL;
  *(_WORD *)&v4[v5 + 96] = v10;
  *(_DWORD *)&v4[v5 + 20] = -1;
  v4[v5] = 1;
  return result;
}
