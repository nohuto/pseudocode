/*
 * XREFs of DpReadDeviceSpace
 * Callers:
 *     ?CreateVmBusChannel@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 *     ?ReadVirtualFunctionConfig@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_READVIRTUALFUNCTIONCONFIG@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DpReadDeviceSpace(__int64 a1, unsigned int a2, void *a3, ULONG Offset, ULONG Length, ULONG *a6)
{
  __int64 v7; // rcx
  int v8; // edx
  __int64 (__fastcall *v9)(_QWORD, _QWORD); // rax
  ULONG BusDataByOffset; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v13)(_QWORD, void *, _QWORD, _QWORD); // rax

  if ( !a1 || !a3 || !a6 )
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2708;
    return v11;
  }
  *a6 = 0;
  v7 = *(_QWORD *)(a1 + 64);
  if ( !v7 )
  {
    goto LABEL_13;
  }
  if ( *(_DWORD *)(v7 + 16) != 1953656900 )
  {
    goto LABEL_13;
  }
  v8 = *(_DWORD *)(v7 + 20);
  if ( (unsigned int)(v8 - 2) > 1 )
  {
    goto LABEL_13;
  }
  if ( !a2 || a2 == 1382638416 )
  {
    v9 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v7 + 616);
    if ( !v9 )
    {
      v11 = -1073741823;
      WdLogSingleEntry1(3LL, -1073741823LL);
      WdLogGlobalForLineNumber = 2805;
      return v11;
    }
    BusDataByOffset = v9(*(_QWORD *)(v7 + 568), a2);
    goto LABEL_10;
  }
  if ( a2 != 0x80000000 )
  {
    if ( a2 == -2147483647 )
    {
      if ( v8 != 2 )
      {
        v11 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 2751;
        return v11;
      }
      if ( (*(_DWORD *)(v7 + 4124) & 4) == 0 )
      {
        v11 = -1071774661;
        WdLogSingleEntry1(2LL, -1071774661LL);
        WdLogGlobalForLineNumber = 2762;
        return v11;
      }
      v13 = *(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _QWORD))(v7 + 3072);
      if ( !v13 )
      {
        v11 = -1073741823;
        WdLogSingleEntry1(3LL, -1073741823LL);
        WdLogGlobalForLineNumber = 2772;
        return v11;
      }
      BusDataByOffset = v13(*(_QWORD *)(v7 + 3048), a3, Offset, Length);
      goto LABEL_10;
    }
LABEL_13:
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2731;
    return v11;
  }
  BusDataByOffset = HalGetBusDataByOffset(PCIConfiguration, 0, 0, a3, Offset, Length);
LABEL_10:
  v11 = 0;
  *a6 = BusDataByOffset;
  WdLogSingleEntry1(4LL, BusDataByOffset);
  WdLogGlobalForLineNumber = 2818;
  return v11;
}
