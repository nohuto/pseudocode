/*
 * XREFs of NvmeControllerPowerUninitialize
 * Callers:
 *     NvmeControllerRemove
 *     NvmeControllerStop
 * Callees:
 *     NvmeControllerDeregisterPowerSettingChangeNotification
 */

void __fastcall NvmeControllerPowerUninitialize(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  _KTIMER *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  if ( **(_BYTE **)(*(_QWORD *)(a1 + 128) + 160LL) == 1 )
  {
    NvmeControllerDeregisterPowerSettingChangeNotification(a1);
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 160LL);
    v3 = *(_QWORD *)(v2 + 8);
    *(_BYTE *)v2 = 0;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 160LL) + 8LL) = 0LL;
    v4 = *(_KTIMER **)(v3 + 120);
    if ( v4 )
    {
      KeCancelTimer(v4);
      ExFreePoolWithTag(*(PVOID *)(v3 + 120), 'OPaR');
      *(_QWORD *)(v3 + 120) = 0LL;
    }
    v5 = *(void **)(v3 + 112);
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'OPaR');
      *(_QWORD *)(v3 + 112) = 0LL;
    }
    v6 = *(void **)(v3 + 88);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'OPaR');
      *(_QWORD *)(v3 + 88) = 0LL;
      *(_DWORD *)(v3 + 84) = 0;
    }
    if ( *(_QWORD *)v3 )
    {
      PoFxUnregisterDevice(*(POHANDLE *)v3);
    }
    ExFreePoolWithTag((PVOID)v3, 'OPaR');
  }
}
