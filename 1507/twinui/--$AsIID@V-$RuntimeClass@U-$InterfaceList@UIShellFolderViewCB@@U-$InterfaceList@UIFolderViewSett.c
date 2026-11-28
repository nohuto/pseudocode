/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012C6C4
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C620 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIShellFolderViewCB@@U-$InterfaceList@UIFolderVi.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellFolderViewCB,Microsoft::WRL::Details::InterfaceList<IFolderViewSettings,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 v4; // r9

  v3 = 0;
  v4 = a2;
  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *(_DWORD *)a2 == 541582112
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_2047e320_f2a9_11ce_ae65_08002b2e1262.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_2047e320_f2a9_11ce_ae65_08002b2e1262.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_2047e320_f2a9_11ce_ae65_08002b2e1262.Data4[4] )
    {
      *a3 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0) )
        return (unsigned int)-2147467262;
      *a3 = a1 + 8;
    }
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD *, __int64))(*(_QWORD *)*a3 + 8LL))(*a3, a2, a3, v4);
    return v3;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
