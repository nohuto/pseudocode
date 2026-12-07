/*
 * XREFs of PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot
 * Callers:
 *     PciPreScanFindAvailableBusNumberRange
 * Callees:
 *     PciFpbpCommitBusNumbers
 *     PciFpbpRequestBusNumbers
 *     PciFpbpSetBusNumberDecodeUpstream
 *     PciFpbResourceDescriptorFindLongestConsecutiveRange
 */

__int64 __fastcall PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v3; // rbx
  unsigned int v7; // edi
  int *v8; // rcx
  int LongestConsecutiveRange; // ecx
  int v10; // eax
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  v7 = 0;
  KeWaitForSingleObject((PVOID)(v3 + 168), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 64LL), Executive, 0, 0, 0LL);
  v8 = (int *)(*(_QWORD *)(a1 + 8) + 88LL);
  v16 = 0LL;
  LongestConsecutiveRange = PciFpbResourceDescriptorFindLongestConsecutiveRange(v8, &v16);
  if ( LongestConsecutiveRange )
  {
    v10 = v16;
    *a2 = v16;
    v11 = LongestConsecutiveRange + v10 - 1;
    v12 = *(_QWORD *)(a1 + 8);
    *a3 = v11;
    PciFpbpRequestBusNumbers((_DWORD *)(v12 + 56), a2, 1, v11 - v10 + 1, 0LL, 0);
    PciFpbpSetBusNumberDecodeUpstream(a1, *a2, *a3);
    PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8), v13, v14);
  }
  else
  {
    v7 = -1073741823;
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 64LL), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}
