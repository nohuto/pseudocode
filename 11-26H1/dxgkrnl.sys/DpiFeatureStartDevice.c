/*
 * XREFs of DpiFeatureStartDevice
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DxgkCreateFeatureDatabase@@YAJPEBU_UNICODE_STRING@@PEBU_DXGKDDI_FEATURE_INTERFACE_2@@_N2PEAPEAUDXGK_FEATURE_DATABASE@@@Z
 *     _guard_dispatch_icall
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiFeatureStartDevice(struct _DEVICE_OBJECT *a1)
{
  PVOID DeviceExtension; // rbx
  int MiniportInterface; // eax
  int FeatureDatabase; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-50h]
  int v8; // [rsp+20h] [rbp-50h]
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-20h]
  __int64 (__fastcall *v12)(__int64, __int64); // [rsp+60h] [rbp-10h]

  DeviceExtension = a1->DeviceExtension;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( (int)DpiQueryMiniportInterface(a1, (__int64)&GUID_WDDM_INTERFACE_FEATURE, 56, 2, v7, (unsigned __int64)&v9) < 0 )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int64)&GUID_WDDM_INTERFACE_FEATURE,
                          48,
                          1,
                          v8,
                          (unsigned __int64)&v9);
    if ( MiniportInterface < 0 )
    {
      WdLogSingleEntry1(2LL, MiniportInterface);
      *(_QWORD *)&v10 = WdpInterfaceReferenceNop;
      *((_QWORD *)&v10 + 1) = WdpInterfaceReferenceNop;
      *((_QWORD *)&v11 + 1) = DpiQueryFeatureInterfaceLegacy;
      v12 = DpiQueryFeatureSupportLegacy;
      WdLogGlobalForLineNumber = 148;
      LODWORD(v9) = 131128;
      *((_QWORD *)&v9 + 1) = DeviceExtension;
      *(_QWORD *)&v11 = 0LL;
    }
  }
  FeatureDatabase = DxgkCreateFeatureDatabase(
                      (PCUNICODE_STRING)DeviceExtension + 33,
                      (const struct _DXGKDDI_FEATURE_INTERFACE_2 *)&v9,
                      0,
                      *((_BYTE *)DeviceExtension + 481) != 0,
                      (struct DXGK_FEATURE_DATABASE **)DeviceExtension + 730);
  v5 = FeatureDatabase;
  if ( FeatureDatabase >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(2LL, FeatureDatabase);
  WdLogGlobalForLineNumber = 176;
  (*((void (__fastcall **)(_QWORD))&v10 + 1))(*((_QWORD *)&v9 + 1));
  return v5;
}
