/*
 * XREFs of StorpGetDeviceBase2
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocateAddressMapping
 *     RaidTranslateResourceListAddress
 *     RaMiniportGetRaidAdapter
 *     WPP_SF_is
 */

__int64 __fastcall StorpGetDeviceBase2(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        SIZE_T NumberOfBytes,
        char a6,
        int a7,
        PHYSICAL_ADDRESS *a8)
{
  PHYSICAL_ADDRESS *v8; // rdi
  _DWORD *v11; // rcx
  __int64 RaidAdapter; // rax
  int v13; // edx
  int v14; // r8d
  unsigned __int64 v15; // r9
  __int64 v16; // rsi
  SIZE_T v17; // rbp
  __int64 v18; // r8
  const char *v19; // rax
  __int64 result; // rax
  bool v21; // cf
  PVOID v22; // rax
  int AddressMapping; // eax
  int v24; // [rsp+28h] [rbp-30h]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+60h] [rbp+8h] BYREF

  v8 = a8;
  PhysicalAddress.QuadPart = 0LL;
  a8->QuadPart = 0LL;
  v11 = *(_DWORD **)(a1 - 16);
  if ( (v11[62] & 1) != 0 )
  {
    return 3238002694LL;
  }
  RaidAdapter = RaMiniportGetRaidAdapter(v11);
  v16 = RaidAdapter;
  if ( !RaidAdapter )
  {
    return 3238002694LL;
  }
  v17 = (unsigned int)NumberOfBytes;
  if ( (int)RaidTranslateResourceListAddress(
              (_QWORD *)(RaidAdapter + 360),
              v13,
              v14,
              v15,
              NumberOfBytes,
              v24,
              &PhysicalAddress) < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v19 = "Io";
      if ( !a6 )
      {
        v19 = "Memory";
      }
      WPP_SF_is(WPP_GLOBAL_Control->Logger, 0x1Bu, v18, a4, v19);
    }
    return 3238002689LL;
  }
  if ( a6 )
  {
    *v8 = PhysicalAddress;
    return 0LL;
  }
  v21 = a7 != 0;
  a7 = -a7;
  v22 = MmMapIoSpaceEx(PhysicalAddress, v17, v21 ? 1028 : 516);
  v8->QuadPart = (__int64)v22;
  if ( !v22 )
  {
    return 3238002689LL;
  }
  AddressMapping = RaidAllocateAddressMapping((_QWORD *)(v16 + 968), a4, (__int64)v22, v17, a3, *(void **)(v16 + 8));
  if ( AddressMapping == -1073741801 )
  {
    result = 3238002691LL;
  }
  else
  {
    if ( AddressMapping >= 0 )
    {
      return 0LL;
    }
    result = 3238002689LL;
  }
  v8->QuadPart = 0LL;
  return result;
}
