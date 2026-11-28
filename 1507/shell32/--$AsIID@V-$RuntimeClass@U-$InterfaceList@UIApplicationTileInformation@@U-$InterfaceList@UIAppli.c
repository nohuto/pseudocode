/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18002AEFC
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002AEF0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIApplicationTileInformation@@U-$InterfaceList@U.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationTileInformation,Microsoft::WRL::Details::InterfaceList<IApplicationTileInformationPriv,Microsoft::WRL::Details::InterfaceList<IApplicationViewManifestInformation,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  const GUID *v8; // rcx
  int v9; // esi
  const GUID *v11; // rcx
  __int64 v12; // r10
  const GUID *v13; // rcx
  __int64 v14; // r10

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_78e86568_2d1d_4e24_b0ec_6393fa452b3e)
      || (a1 += 8LL, InlineIsEqualGUID(v6, &GUID_df5215b5_fad0_42c0_933b_287727b1cd0c)) )
    {
      *v7 = a1;
      v9 = 0;
LABEL_5:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
      return (unsigned int)v9;
    }
    if ( InlineIsEqualGUID(v8, &GUID_fdf0501b_f609_41e9_bb5f_2f4f975c6aea)
      || InlineIsEqualGUID(v11, &GUID_0000010c_0000_0000_c000_000000000046) )
    {
      *v7 = v12;
    }
    else
    {
      if ( !InlineIsEqualGUID(v13, &GUID_00000109_0000_0000_c000_000000000046) )
      {
        v9 = -2147467262;
LABEL_10:
        if ( v9 < 0 )
          return (unsigned int)v9;
        goto LABEL_5;
      }
      *v7 = v14 + 8;
    }
    v9 = 0;
    goto LABEL_10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
