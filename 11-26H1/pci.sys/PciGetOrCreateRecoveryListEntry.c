/*
 * XREFs of PciGetOrCreateRecoveryListEntry
 * Callers:
 *     PciDevice_SurpriseRemoval
 * Callees:
 *     PciFindRecoveryListEntry
 *     PciQueryDeviceInstanceId
 */

__int64 __fastcall PciGetOrCreateRecoveryListEntry(__int64 a1, __int64 *a2)
{
  _QWORD *Pool2; // rbx
  __int64 RecoveryListEntry; // rax
  _QWORD *v7; // rax
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 256;
  v9 = 256;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x428uLL, 'BicP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  RecoveryListEntry = PciFindRecoveryListEntry(a1);
  if ( RecoveryListEntry )
  {
    *a2 = RecoveryListEntry;
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(Pool2, 'BicP');
  }
  else
  {
    if ( PciQueryDeviceInstanceId(a1, (wchar_t *)Pool2 + 10, (wchar_t *)Pool2 + 268, &v8, &v9) < 0 )
    {
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      ExFreePoolWithTag(Pool2, 'BicP');
      return 3221225473LL;
    }
    *((_DWORD *)Pool2 + 133) = v8;
    *((_DWORD *)Pool2 + 262) = v9;
    *((_DWORD *)Pool2 + 4) = 0;
    *(_QWORD *)((char *)Pool2 + 1052) = 0LL;
    v7 = (_QWORD *)qword_140059B78;
    if ( *(__int64 **)qword_140059B78 != &PciRecoveryListHead )
    {
      __fastfail(3u);
    }
    *Pool2 = &PciRecoveryListHead;
    Pool2[1] = v7;
    *v7 = Pool2;
    qword_140059B78 = (__int64)Pool2;
    *a2 = (__int64)Pool2;
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
