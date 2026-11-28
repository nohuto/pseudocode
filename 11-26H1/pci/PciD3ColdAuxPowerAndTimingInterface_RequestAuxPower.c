/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1400A70B0
 * Callers:
 *     <none>
 * Callees:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x14008B328 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x14009D3E0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter3,
        _DWORD *a3)
{
  ULONG_PTR v4; // r14
  __int64 v6; // rdi
  int v7; // ebx
  unsigned int v8; // ebp
  __int64 *i; // rcx
  __int64 v10; // rax
  bool v11; // zf
  int v12; // eax

  v4 = (unsigned int)BugCheckParameter3;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(BugCheckParameter1 + 1888), Executive, 0, 0, 0LL);
  v6 = *(_QWORD *)(BugCheckParameter1 + 1936);
  if ( !v6 )
    goto LABEL_19;
  if ( (*(_DWORD *)(BugCheckParameter1 + 36) & 0xE0) != 0 || *(_DWORD *)(BugCheckParameter1 + 1368) != 1 )
  {
    v7 = -1073741808;
    goto LABEL_20;
  }
  if ( (unsigned int)v4 >= 0x80000000 || !a3 )
  {
LABEL_19:
    v7 = -1073741811;
    goto LABEL_20;
  }
  KeWaitForSingleObject((PVOID)v6, Executive, 0, 0, 0LL);
  v8 = v4;
  for ( i = *(__int64 **)(v6 + 48); i != (__int64 *)(v6 + 48); i = (__int64 *)*i )
  {
    v10 = i[5];
    if ( v10 != BugCheckParameter1 && (*(_DWORD *)(v10 + 36) & 0xE0) == 0 )
      v8 += *((_DWORD *)i + 13);
  }
  v7 = 0;
  if ( *(_DWORD *)(v6 + 36) != v8 )
  {
    v7 = PciEvaluateDsmMethodForRequestD3ColdAuxPower(*(_DEVICE_OBJECT **)(v6 + 24), v8, a3);
    if ( v7 >= 0 )
    {
      *(_DWORD *)(BugCheckParameter1 + 1924) = v4;
      v11 = *(_DWORD *)(v6 + 32) == 0;
      *(_DWORD *)(v6 + 36) = v8;
      if ( !v11 )
      {
        v12 = PciEvaluateDsmMethodForRequestCorePowerRail(*(_DEVICE_OBJECT **)(v6 + 24), 1, 0);
        v7 = v12;
        if ( v12 < 0 )
          KeBugCheckEx(0x4Cu, BugCheckParameter1, v12, v4, 0LL);
      }
    }
  }
  KeSetEvent((PRKEVENT)v6, 0, 0);
LABEL_20:
  KeSetEvent((PRKEVENT)(BugCheckParameter1 + 1888), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
