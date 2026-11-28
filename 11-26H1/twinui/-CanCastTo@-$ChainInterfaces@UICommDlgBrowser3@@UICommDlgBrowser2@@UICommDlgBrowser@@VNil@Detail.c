/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UICommDlgBrowser3@@UICommDlgBrowser2@@UICommDlgBrowser@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008C2F4
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18008C1B4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$_ea_18008C1B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  int v3; // eax

  if ( *a2 == -928176735 )
  {
    if ( a2[1] != *(_DWORD *)&GUID_c8ad25a1_3294_41ee_8165_71174bd01c57.Data2
      || a2[2] != *(_DWORD *)GUID_c8ad25a1_3294_41ee_8165_71174bd01c57.Data4 )
    {
      return 2147500034LL;
    }
    v3 = *(_DWORD *)&GUID_c8ad25a1_3294_41ee_8165_71174bd01c57.Data4[4];
  }
  else if ( *a2 == 271815958 )
  {
    if ( a2[1] != *(_DWORD *)&GUID_10339516_2894_11d2_9039_00c04f8eeb3e.Data2
      || a2[2] != *(_DWORD *)GUID_10339516_2894_11d2_9039_00c04f8eeb3e.Data4 )
    {
      return 2147500034LL;
    }
    v3 = *(_DWORD *)&GUID_10339516_2894_11d2_9039_00c04f8eeb3e.Data4[4];
  }
  else
  {
    if ( *a2 != 136433
      || a2[1] != *(_DWORD *)&GUID_000214f1_0000_0000_c000_000000000046.Data2
      || a2[2] != *(_DWORD *)GUID_000214f1_0000_0000_c000_000000000046.Data4 )
    {
      return 2147500034LL;
    }
    v3 = *(_DWORD *)&GUID_000214f1_0000_0000_c000_000000000046.Data4[4];
  }
  if ( a2[3] == v3 )
  {
    *a3 = a1;
    return 0LL;
  }
  return 2147500034LL;
}
