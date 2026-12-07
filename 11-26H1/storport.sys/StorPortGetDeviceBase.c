/*
 * XREFs of StorPortGetDeviceBase
 * Callers:
 *     StorPortGetDeviceBaseVrfy
 *     StorQueryDARTNVMeRegisters
 *     StorSetDARTNVMeRegisters
 * Callees:
 *     MiniportGetNvmeAdapter
 *     NvmeGetDeviceBaseEx
 *     RaidAllocateAddressMapping
 *     RaidTranslateResourceListAddress
 *     RaMiniportGetRaidAdapter
 *     WPP_SF_is
 */

PHYSICAL_ADDRESS __fastcall StorPortGetDeviceBase(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        SIZE_T NumberOfBytes,
        char a6)
{
  _DWORD *v6; // rcx
  __int64 v7; // rdi
  int v10; // edx
  __int64 NvmeAdapter; // rcx
  int v12; // r8d
  unsigned __int64 v13; // r9
  __int64 RaidAdapter; // rax
  int v16; // edx
  int v17; // r8d
  unsigned __int64 v18; // r9
  __int64 v19; // rbp
  SIZE_T v20; // r14
  __int64 v21; // r8
  const char *v22; // rax
  PVOID v23; // rax
  PVOID v24; // rsi
  SIZE_T v25; // [rsp+20h] [rbp-38h]
  int v26; // [rsp+28h] [rbp-30h]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+60h] [rbp+8h] BYREF

  v6 = *(_DWORD **)(a1 - 16);
  v7 = 0LL;
  PhysicalAddress.QuadPart = 0LL;
  if ( (v6[62] & 1) == 0 )
  {
    RaidAdapter = RaMiniportGetRaidAdapter(v6);
    v19 = RaidAdapter;
    if ( RaidAdapter )
    {
      v20 = (unsigned int)NumberOfBytes;
      if ( (int)RaidTranslateResourceListAddress(
                  (_QWORD *)(RaidAdapter + 360),
                  v16,
                  v17,
                  v18,
                  NumberOfBytes,
                  v26,
                  &PhysicalAddress) < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v22 = "Io";
          if ( !a6 )
          {
            v22 = "Memory";
          }
          WPP_SF_is(WPP_GLOBAL_Control->Logger, 0x1Du, v21, a4, v22);
        }
        return 0LL;
      }
      if ( a6 )
      {
        return (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart;
      }
      v23 = MmMapIoSpaceEx(PhysicalAddress, v20, 0x204u);
      v24 = v23;
      if ( v23
        && (int)RaidAllocateAddressMapping((_QWORD *)(v19 + 968), a4, (__int64)v23, v20, a3, *(void **)(v19 + 8)) < 0 )
      {
        return 0LL;
      }
      return (PHYSICAL_ADDRESS)v24;
    }
    return 0LL;
  }
  NvmeAdapter = MiniportGetNvmeAdapter(v6);
  if ( NvmeAdapter )
  {
    LODWORD(v25) = NumberOfBytes;
    return (PHYSICAL_ADDRESS)NvmeGetDeviceBaseEx(NvmeAdapter, v10, v12, v13, v25, a6).QuadPart;
  }
  return (PHYSICAL_ADDRESS)v7;
}
