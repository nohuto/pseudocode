/*
 * XREFs of NvmeGetDeviceBaseEx
 * Callers:
 *     NvmeControllerEssentialInitialize
 *     StorPortGetDeviceBase
 * Callees:
 *     RaidAllocateAddressMapping
 *     RaidTranslateResourceListAddress
 *     WPP_SF_is
 */

PHYSICAL_ADDRESS __fastcall NvmeGetDeviceBaseEx(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int64 a4,
        SIZE_T NumberOfBytes,
        char a6)
{
  SIZE_T v6; // rsi
  _QWORD *v9; // rcx
  __int64 v11; // r8
  const char *v12; // rax
  PVOID v13; // rax
  PVOID v14; // rdi
  int v16; // [rsp+28h] [rbp-30h]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+60h] [rbp+8h] BYREF

  v6 = (unsigned int)NumberOfBytes;
  v9 = (_QWORD *)(*(_QWORD *)(a1 + 600) + 88LL);
  PhysicalAddress.QuadPart = 0LL;
  if ( (int)RaidTranslateResourceListAddress(v9, a2, a3, a4, NumberOfBytes, v16, &PhysicalAddress) < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v12 = "Io";
      if ( !a6 )
      {
        v12 = "Memory";
      }
      WPP_SF_is(WPP_GLOBAL_Control->Logger, 0x1Cu, v11, a4, v12);
    }
    return 0LL;
  }
  if ( a6 )
  {
    return (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart;
  }
  v13 = MmMapIoSpaceEx(PhysicalAddress, v6, 0x204u);
  v14 = v13;
  if ( v13 && (int)RaidAllocateAddressMapping((_QWORD *)(a1 + 1416), a4, (__int64)v13, v6, a3, *(void **)(a1 + 8)) < 0 )
  {
    return 0LL;
  }
  return (PHYSICAL_ADDRESS)v14;
}
