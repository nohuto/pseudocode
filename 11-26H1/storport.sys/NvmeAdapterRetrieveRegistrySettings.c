/*
 * XREFs of NvmeAdapterRetrieveRegistrySettings
 * Callers:
 *     InitializeNvmeAdapter
 * Callees:
 *     __security_check_cookie
 *     PortRegistryReadDeviceKey
 *     PortRegistryWriteDeviceKey
 */

__int64 __fastcall NvmeAdapterRetrieveRegistrySettings(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DEVICE_OBJECT *v3; // rcx
  int v4; // ecx
  _DEVICE_OBJECT *v5; // rcx
  bool v6; // sf
  __int64 v7; // rax
  _DEVICE_OBJECT *v8; // rcx
  _DEVICE_OBJECT *v9; // rcx
  __int64 result; // rax
  int KeyHandle; // [rsp+30h] [rbp-9h] BYREF
  __int64 p_Uuid; // [rsp+38h] [rbp-1h] BYREF
  unsigned int v13; // [rsp+40h] [rbp+7h] BYREF
  int v14; // [rsp+44h] [rbp+Bh] BYREF
  int v15; // [rsp+48h] [rbp+Fh] BYREF
  UNICODE_STRING v16; // [rsp+50h] [rbp+17h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp+27h] BYREF
  __int64 v18; // [rsp+70h] [rbp+37h] BYREF
  UUID Uuid; // [rsp+78h] [rbp+3Fh] BYREF

  v13 = 0;
  v14 = 0;
  v15 = 0;
  v18 = 0LL;
  DestinationString = 0LL;
  v16 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"StorPort");
  Uuid = 0LL;
  RtlInitUnicodeString(&v16, L"AdapterGuid");
  v2 = *(_DEVICE_OBJECT **)(a1 + 32);
  p_Uuid = (__int64)&Uuid;
  KeyHandle = 16;
  if ( (int)PortRegistryReadDeviceKey(v2, &DestinationString, (__int64)&v16, 3u, &p_Uuid, &KeyHandle) < 0
    && ExUuidCreate(&Uuid) >= 0 )
  {
    PortRegistryWriteDeviceKey(
      *(_DEVICE_OBJECT **)(a1 + 32),
      &DestinationString,
      (__int64)&v16,
      3u,
      (void *)p_Uuid,
      0x10u);
  }
  *(UUID *)(a1 + 1048) = Uuid;
  RtlInitUnicodeString(&v16, L"ControllerDbgLogListEntryCount");
  v3 = *(_DEVICE_OBJECT **)(a1 + 32);
  p_Uuid = (__int64)&v13;
  KeyHandle = 4;
  if ( (int)PortRegistryReadDeviceKey(v3, &DestinationString, (__int64)&v16, 4u, &p_Uuid, &KeyHandle) < 0 )
  {
    *(_DWORD *)(a1 + 1076) = 256;
  }
  else
  {
    v4 = v13;
    if ( v13 <= 0x60000 )
    {
      if ( v13 - 1 <= 0x3E )
      {
        v4 = 64;
        v13 = 64;
      }
    }
    else
    {
      v4 = 393216;
      v13 = 393216;
    }
    *(_DWORD *)(a1 + 1076) = v4;
  }
  *(_DWORD *)(a1 + 1080) = NvmeDbgLogControl;
  RtlInitUnicodeString(&v16, L"ControllerDbgLogControlEnable");
  v5 = *(_DEVICE_OBJECT **)(a1 + 32);
  p_Uuid = (__int64)&v18;
  KeyHandle = 8;
  v6 = (int)PortRegistryReadDeviceKey(v5, &DestinationString, (__int64)&v16, 0xBu, &p_Uuid, &KeyHandle) < 0;
  v7 = v18;
  if ( v6 )
  {
    v7 = qword_1401774E8;
  }
  *(_QWORD *)(a1 + 1088) = v7;
  if ( v7 )
  {
    if ( !*(_DWORD *)(a1 + 1076) )
    {
      *(_QWORD *)(a1 + 1088) = 0LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1076) = 0;
  }
  RtlInitUnicodeString(&v16, L"ControllerDbgLogUseGlobalIndex");
  v8 = *(_DEVICE_OBJECT **)(a1 + 32);
  p_Uuid = (__int64)&v14;
  KeyHandle = 4;
  if ( (int)PortRegistryReadDeviceKey(v8, &DestinationString, (__int64)&v16, 4u, &p_Uuid, &KeyHandle) < 0 )
  {
    *(_DWORD *)(a1 + 1072) &= ~1u;
  }
  else
  {
    *(_DWORD *)(a1 + 1072) = (v14 != 0) | *(_DWORD *)(a1 + 1072) & 0xFFFFFFFE;
  }
  RtlInitUnicodeString(&v16, L"ControllerDbgLogUsePreciseTimestamp");
  v9 = *(_DEVICE_OBJECT **)(a1 + 32);
  p_Uuid = (__int64)&v15;
  KeyHandle = 4;
  result = PortRegistryReadDeviceKey(v9, &DestinationString, (__int64)&v16, 4u, &p_Uuid, &KeyHandle);
  if ( (int)result < 0 )
  {
    *(_DWORD *)(a1 + 1072) &= ~2u;
  }
  else
  {
    result = (v15 != 0 ? 2 : 0) | *(_DWORD *)(a1 + 1072) & 0xFFFFFFFD;
    *(_DWORD *)(a1 + 1072) = result;
  }
  return result;
}
