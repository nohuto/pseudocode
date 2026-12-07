/*
 * XREFs of RtlpFreeUserBlockToHeap
 * Callers:
 *     RtlpFreeUserBlock
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     NpQueryVirtualMemory
 *     RtlFreeHeap_0
 *     RtlpLogHeapFailure
 *     ZwProtectVirtualMemory
 */

LOGICAL __fastcall RtlpFreeUserBlockToHeap(_DWORD *HeapHandle, _BYTE *BaseAddress)
{
  unsigned __int64 v4; // rdx
  ULONG v5; // esi
  int v6; // eax
  _OWORD v8[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v9; // [rsp+50h] [rbp-38h]
  ULONG_PTR RegionSize; // [rsp+98h] [rbp+10h] BYREF
  ULONG OldProtection; // [rsp+A0h] [rbp+18h] BYREF
  PVOID BaseAddressa; // [rsp+A8h] [rbp+20h] BYREF

  BaseAddressa = 0LL;
  OldProtection = 0;
  RegionSize = 0LL;
  if ( BaseAddress[17] )
  {
    v4 = 1LL << BaseAddress[16];
    v5 = 64;
    RegionSize = 4096LL;
    if ( v4 > 0xF0000 )
    {
      v4 = 983040LL;
    }
    BaseAddressa = &BaseAddress[v4 + *((unsigned __int16 *)BaseAddress + 9)];
    v6 = HeapHandle[28];
    v8[0] = 0LL;
    if ( (v6 & 0x40000) == 0 )
    {
      v5 = 4;
    }
    v8[1] = 0LL;
    v9 = 0LL;
    if ( (v6 & 0x40000) != 0
      && ((int)NpQueryVirtualMemory(-1LL, (__int64)HeapHandle, 0LL, (__int64)v8, 48LL, 0LL) < 0
       || (BYTE4(v9) & 0x60) == 0
       || *(_DWORD **)&v8[0] != HeapHandle) )
    {
      RtlpLogHeapFailure(0, (__int64)HeapHandle, 1uLL, DWORD1(v9), 0LL, 0LL);
      v5 = 4;
    }
    ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddressa, &RegionSize, v5, &OldProtection);
  }
  return RtlFreeHeap_0(HeapHandle, 0x800000u, BaseAddress);
}
