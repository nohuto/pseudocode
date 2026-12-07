/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCDCompThumbnailBase@@@Details@23@UIDCompThumbnail@@UIDCompThumbnailChild@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$query_dispatch@VCDCompTaskGroupThumbnail_Legacy@@UIDCompThumbnail@@@default_query_policy@details@wil@@CAJPEAVCDCompTaskGroupThumbnail_Legacy@@U?$integral_constant@_N$0A@@wistd@@PEAPEAUIDCompThumbnail@@@Z
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UITaskGroupThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != 950506374
    || a2[1] != *(_DWORD *)&GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data2
    || a2[2] != *(_DWORD *)GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data4
    || a2[3] != *(_DWORD *)&GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data4[4] )
  {
    a1 += 24LL;
    if ( *a2 != 1193703573
      || a2[1] != *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data2
      || a2[2] != *(_DWORD *)GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4
      || a2[3] != *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != -308502780
        || a2[1] != *(_DWORD *)&GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data2
        || a2[2] != *(_DWORD *)GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data4
        || a2[3] != *(_DWORD *)&GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data4[4] )
      {
        return 2147500034LL;
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
