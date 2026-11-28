/*
 * XREFs of HidpGetSessionSecurityState @ 0x1C0021A80
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C0021610 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     memset @ 0x1C0007C80 (memset.c)
 */

NTSTATUS __fastcall HidpGetSessionSecurityState(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v8; // al
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS v10; // eax
  int v11; // edx
  ULONG v12; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v14; // rbx
  NTSTATUS result; // eax
  int v16; // edx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ULONG Length; // [rsp+60h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp+10h] BYREF

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      3,
      16,
      (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids);
  }
  v4 = *(unsigned int *)(v2 + 4);
  v5 = *(_QWORD *)(a1 + 64);
  DeviceRegKey = 0LL;
  v6 = 5 * v4;
  v7 = *(_QWORD *)(v5 + 120);
  v8 = *(_WORD *)(v7 + 8 * v6) == 13 && (unsigned __int16)(*(_WORD *)(v7 + 8 * v6 + 2) - 1) <= 3u;
  v9 = *(_DEVICE_OBJECT **)(a1 + 48);
  *(_BYTE *)(a1 + 161) = v8;
  v10 = IoOpenDeviceRegistryKey(v9, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v10 < 0 )
  {
    LOBYTE(v11) = 2;
    result = WPP_RECORDER_SF_d(
               *(_QWORD *)(v5 + 624),
               v11,
               3,
               17,
               (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids,
               v10);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"SessionSecurityEnabled");
    Length = DestinationString.MaximumLength + 28;
    v12 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v12);
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v14, Length, &Length) >= 0
        && v14[3] == 4 )
      {
        *(_BYTE *)(a1 + 161) = *(unsigned int *)((char *)v14 + v14[2]) != 0;
      }
      ExFreePoolWithTag(v14, 0);
    }
    result = ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             v16,
             3,
             18,
             (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids);
  }
  return result;
}
