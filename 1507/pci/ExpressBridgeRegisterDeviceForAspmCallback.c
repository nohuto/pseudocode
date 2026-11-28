/*
 * XREFs of ExpressBridgeRegisterDeviceForAspmCallback @ 0x1C003781C
 * Callers:
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C002D684 (ExpressPortPrepareForLinkPowerManagement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressBridgeRegisterDeviceForAspmCallback(__int64 a1)
{
  PVOID *v1; // rdi
  unsigned int v2; // esi
  signed __int32 v3; // r14d
  int v4; // ebp
  struct _KEVENT *v5; // rbx
  _LIST_ENTRY *Flink; // rax

  v1 = *(PVOID **)(a1 + 32);
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v2 = 0;
  v3 = _InterlockedIncrement((volatile signed __int32 *)v1 + 331);
  v4 = 0;
  v5 = *(struct _KEVENT **)v1[1];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v5[5], Executive, 0, 0, 0LL);
  Flink = v5[4].Header.WaitListHead.Flink;
  while ( Flink )
  {
    Flink = Flink[5].Blink;
    ++v4;
  }
  KeSetEvent(v5 + 5, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == v4 && !v1[166] )
    return (unsigned int)PoRegisterPowerSettingCallback(
                           *(PDEVICE_OBJECT *)(*(_QWORD *)v1[1] + 216LL),
                           &GUID_PCIEXPRESS_ASPM_POLICY,
                           (PPOWER_SETTING_CALLBACK)ExpressLinkPowerSchemeCallback,
                           v1,
                           v1 + 166);
  return v2;
}
