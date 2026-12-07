/*
 * XREFs of NvmeControllerPowerUninitialize2
 * Callers:
 *     NvmeControllerRemove
 * Callees:
 *     NvmeControllerDeregisterPowerSettingChangeNotification
 */

void __fastcall NvmeControllerPowerUninitialize2(__int64 a1, char a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  _KTIMER *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  if ( !a2 && **(_BYTE **)(*(_QWORD *)(a1 + 128) + 160LL) == 1 )
  {
    NvmeControllerDeregisterPowerSettingChangeNotification(a1);
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 160LL);
    v4 = *(_QWORD *)(v3 + 8);
    *(_BYTE *)v3 = 0;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 160LL) + 8LL) = 0LL;
    v5 = *(_KTIMER **)(v4 + 120);
    if ( v5 )
    {
      KeCancelTimer(v5);
      ExFreePoolWithTag(*(PVOID *)(v4 + 120), 'OPaR');
      *(_QWORD *)(v4 + 120) = 0LL;
    }
    v6 = *(void **)(v4 + 112);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'OPaR');
      *(_QWORD *)(v4 + 112) = 0LL;
    }
    v7 = *(void **)(v4 + 88);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'OPaR');
      *(_QWORD *)(v4 + 88) = 0LL;
      *(_DWORD *)(v4 + 84) = 0;
    }
    if ( *(_QWORD *)v4 )
    {
      PoFxUnregisterDevice(*(POHANDLE *)v4);
    }
    ExFreePoolWithTag((PVOID)v4, 'OPaR');
  }
}
