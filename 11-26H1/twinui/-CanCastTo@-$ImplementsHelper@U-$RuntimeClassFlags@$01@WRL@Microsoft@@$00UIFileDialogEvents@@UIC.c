/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18008C380
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18008C1B4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$_ea_18008C1B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != -1758129957
    || a2[1] != *(_DWORD *)&GUID_973510db_7d7f_452b_8975_74a85828d354.Data2
    || a2[2] != *(_DWORD *)GUID_973510db_7d7f_452b_8975_74a85828d354.Data4
    || a2[3] != *(_DWORD *)&GUID_973510db_7d7f_452b_8975_74a85828d354.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != -150312519
      || a2[1] != *(_DWORD *)&GUID_f70a69b9_b79a_49c3_891e_7b184a645fbf.Data2
      || a2[2] != *(_DWORD *)GUID_f70a69b9_b79a_49c3_891e_7b184a645fbf.Data4
      || a2[3] != *(_DWORD *)&GUID_f70a69b9_b79a_49c3_891e_7b184a645fbf.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != 1810091508
        || a2[1] != *(_DWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data2
        || a2[2] != *(_DWORD *)GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data4
        || a2[3] != *(_DWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data4[4] )
      {
        return 2147500034LL;
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
