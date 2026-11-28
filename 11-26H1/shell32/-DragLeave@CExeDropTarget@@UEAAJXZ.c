/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180410900
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800DEB38 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NXZ @ 0x180242CD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_6.c)
 */

__int64 __fastcall CExeDropTarget::DragLeave(struct IDataObject **this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(this + 71);
  RemoveDescriptionFromDataObject(this[71], g_cfDropDescription);
  SafeRelease<IUpdatableItemSet>(v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetImpl'::`2'::impl) )
    *((_DWORD *)this + 9) = 0;
  return 0LL;
}
