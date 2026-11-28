/*
 * XREFs of PciAgpTargetInterface_Constructor @ 0x1400762B0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciAgpTargetInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  __int64 v6; // rbx
  _DWORD *v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 i; // rax
  __int16 v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0;
  if ( a4 < 0x38u )
    return 3221225473LL;
  if ( *(_BYTE *)(a1 + 45) != 6 || *(_BYTE *)(a1 + 46) != 4 )
    return 3221225659LL;
  v6 = 0LL;
  if ( *(_BYTE *)(a1 + 57) )
  {
    v6 = a1;
LABEL_7:
    PciReadDeviceConfig(v6, (unsigned __int8 *)&v14, *(unsigned __int8 *)(v6 + 57), 2u);
    v7 = a5;
    v8 = a5 + 4;
    *a5 = 65592;
    *((_QWORD *)v7 + 1) = v6;
    PciGetDriverProxyWrappedEndpoint(v8, (__int64)PciAgpTargetInterface_Reference);
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(v9 + 24), (__int64)PciAgpTargetInterface_Dereference);
    *(_BYTE *)(v10 + 48) = v14;
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(v10 + 40), (__int64)PciBusInterface_GetBusData);
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(v11 + 32), (__int64)PciBusInterface_SetBusData);
    return 0LL;
  }
  v12 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(v12 + 176) )
    return 3221225659LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v12 + 200), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v12 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    if ( *(_BYTE *)(i + 45) == 6 && !*(_BYTE *)(i + 46) && *(_BYTE *)(i + 57) )
    {
      if ( v6 )
      {
        KeSetEvent((PRKEVENT)(v12 + 200), 0, 0);
        KeLeaveCriticalRegion();
        return 3221225659LL;
      }
      v6 = i;
    }
  }
  KeSetEvent((PRKEVENT)(v12 + 200), 0, 0);
  KeLeaveCriticalRegion();
  if ( v6 )
    goto LABEL_7;
  return 3221225486LL;
}
