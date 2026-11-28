/*
 * XREFs of PciDeviceSupportsNativeExpressPme @ 0x14000AD18
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x14000AAB0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x140016E90 (PciDevice_WaitWake.c)
 *     PciPmeInterface_GetPmeControl @ 0x14001F170 (PciPmeInterface_GetPmeControl.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceSupportsNativeExpressPme(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  bool result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 216)
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) != 0) )
  {
    v1 = *(_QWORD *)(a1 + 216);
    if ( *(_DWORD *)v1 != 4 && (unsigned int)(*(_DWORD *)v1 - 9) >= 2 )
    {
      v2 = *(_QWORD *)(*(_QWORD *)(v1 + 24) + 8LL);
      v3 = *(_DWORD *)(*(_QWORD *)v2 + 424LL);
      if ( v3 >= 2 && v3 <= 4 )
        return 1;
      v4 = *(_DWORD *)(*(_QWORD *)v2 + 428LL);
      if ( v4 >= 2 && v4 <= 4 )
        return 1;
    }
  }
  return result;
}
