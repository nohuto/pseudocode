/*
 * XREFs of PciQueryDeviceUsageInTree @ 0x140074468
 * Callers:
 *     PciQueryDeviceUsage @ 0x140077860 (PciQueryDeviceUsage.c)
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 */

__int64 __fastcall PciQueryDeviceUsageInTree(int a1, int a2, int a3, _DWORD *a4)
{
  unsigned int v8; // esi
  _QWORD *i; // rdi
  __int64 j; // rbx
  __int64 k; // r8
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // edx

  *a4 = 0;
  v8 = -1073741275;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 200), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(j + 184); k; k = *(_QWORD *)(k + 152) )
      {
        if ( *(_DWORD *)(k + 32) == a1 )
        {
          v12 = *(_DWORD *)(k + 36);
          if ( (v12 & 0x1F) == a2 && (unsigned __int8)v12 >> 5 == a3 )
          {
            v13 = *a4 ^ (*(_DWORD *)(k + 12) ^ *a4) & 1;
            *a4 = v13;
            v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(2 * *(_DWORD *)(k + 16))) & 2;
            *a4 = v14;
            v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(4 * *(_DWORD *)(k + 20))) & 4;
            *a4 = v15;
            *a4 = v15 & 0xFFFFFFF7 | (2 * (unsigned __int8)*(_QWORD *)(k + 1712)) & 8;
            v8 = 0;
            break;
          }
        }
      }
      KeSetEvent((PRKEVENT)(j + 200), 0, 0);
      if ( !v8 )
        break;
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  return v8;
}
