/*
 * XREFs of PiIommuSaveDeviceAtsSettings
 * Callers:
 *     PiDmaGuardProcessPreAddDevice
 * Callees:
 *     _PnpSetObjectProperty
 */

__int64 __fastcall PiIommuSaveDeviceAtsSettings(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const wchar_t *v4; // rdx
  char v6; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 720);
  v6 = 0;
  v6 = *(_BYTE *)(v2 + 16) >> 7;
  v4 = *(const wchar_t **)(a1 + 48);
  v6 |= (*(_BYTE *)(v2 + 16) >> 5) & 2;
  return PnpSetObjectProperty(
           *(__int64 *)&PiPnpRtlCtx,
           v4,
           1u,
           a2,
           0LL,
           (__int64)DEVPKEY_Device_AtsSettings,
           4099,
           (__int64)&v6,
           1u,
           0);
}
