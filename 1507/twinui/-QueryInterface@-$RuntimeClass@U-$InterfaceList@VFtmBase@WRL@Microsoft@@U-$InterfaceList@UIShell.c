/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerPriority@@U?$InterfaceList@UIShellPositionerPriorityPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180035AA0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerPriority@@U?$InterfaceList@UIShellPositionerPriorityPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E020 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18015E020.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerPriority@@U?$InterfaceList@UIShellPositionerPriorityPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E030 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18015E030.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  _DWORD *v9; // r9
  int v10; // esi

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( !InlineIsEqualGUID(v4, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    if ( *v8 == 3
      && v8[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
      && v8[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
      && v8[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
    {
      *v7 = a1;
      goto LABEL_13;
    }
    a1 += 24LL;
    if ( !InlineIsEqualGUID(v6, &GUID_9579607f_b1e9_4350_b203_d2784a62a5cb) )
    {
      if ( *v9 != 315156782
        || v9[1] != *(_DWORD *)&GUID_12c8e92e_f569_48ec_9d4d_56b96469e294.Data2
        || v9[2] != *(_DWORD *)GUID_12c8e92e_f569_48ec_9d4d_56b96469e294.Data4
        || v9[3] != *(_DWORD *)&GUID_12c8e92e_f569_48ec_9d4d_56b96469e294.Data4[4] )
      {
        v10 = -2147467262;
LABEL_14:
        if ( v10 < 0 )
          return (unsigned int)v10;
        goto LABEL_6;
      }
      *v7 = a1 + 8;
LABEL_13:
      v10 = 0;
      goto LABEL_14;
    }
  }
  *v7 = a1;
  v10 = 0;
LABEL_6:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v10;
}
