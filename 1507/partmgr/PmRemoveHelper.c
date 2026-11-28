/*
 * XREFs of PmRemoveHelper @ 0x1C0007A44
 * Callers:
 *     PmRemoveDevice @ 0x1C0019358 (PmRemoveDevice.c)
 *     PmSurpriseRemoval @ 0x1C0019574 (PmSurpriseRemoval.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00027D4 (PmWakeupNotificationWorkItem.c)
 *     PmRemoveIds @ 0x1C0014240 (PmRemoveIds.c)
 *     PmWmiCounterDisable @ 0x1C0014680 (PmWmiCounterDisable.c)
 */

void __fastcall PmRemoveHelper(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  __int64 v3; // rbp
  KIRQL v4; // bl
  int v5; // eax
  KIRQL v6; // al
  __int64 v7; // r8
  __int64 v8; // rdx
  PVOID *v9; // rbx
  void *v10; // rcx
  _QWORD *v11; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // rax

  v1 = (KSPIN_LOCK *)(a1 + 96);
  v3 = *((_QWORD *)PmControlObject + 8);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v5 = *(_DWORD *)(a1 + 152);
  if ( (v5 & 0x10) != 0 )
  {
    KeReleaseSpinLock(v1, v4);
  }
  else
  {
    *(_DWORD *)(a1 + 152) = v5 | 0x10;
    PmWakeupNotificationWorkItem(a1);
    KeReleaseSpinLock(v1, v4);
    KeWaitForSingleObject((PVOID)(a1 + 504), Executive, 0, 0, 0LL);
    KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
    v6 = KeAcquireSpinLockRaiseToDpc(v1);
    *(_DWORD *)(a1 + 152) &= 0xFFFFFFFC;
    KeReleaseSpinLock(v1, v6);
    KeReleaseMutex((PRKMUTEX)(a1 + 40), 0);
    KeWaitForSingleObject((PVOID)(v3 + 112), Executive, 0, 0, 0LL);
    PmRemoveIds(a1);
    KeReleaseMutex((PRKMUTEX)(v3 + 112), 0);
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 16), 2u);
    LOBYTE(v7) = 1;
    LOBYTE(v8) = 1;
    PmWmiCounterDisable(a1 + 400, v8, v7);
    v9 = (PVOID *)(a1 + 808);
    *(_BYTE *)(a1 + 384) = 0;
    if ( a1 != -808 && *v9 )
    {
      v10 = (void *)*((_QWORD *)*v9 + 26);
      if ( v10 )
        ObfDereferenceObject(v10);
      ExFreePoolWithTag(*v9, 0);
      *v9 = 0LL;
    }
    if ( *(_QWORD *)(a1 + 232) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 224), 0);
      RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 224));
    }
    if ( *(_QWORD *)(a1 + 216) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 208), 0);
      RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 208));
    }
    KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
    v11 = (_QWORD *)(a1 + 136);
    v12 = *v11;
    v13 = (_QWORD *)v11[1];
    if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v13 != v11 )
      __fastfail(3u);
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    KeReleaseMutex((PRKMUTEX)(v3 + 24), 0);
  }
}
