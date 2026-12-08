/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NXZ
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 */

__int64 __fastcall CExeDropTarget::DragLeave(struct IDataObject **this)
{
  IUnknown *v1; // rbx

  v1 = (IUnknown *)(this + 71);
  RemoveDescriptionFromDataObject(this[71], g_cfDropDescription);
  SafeRelease<IUpdatableItemSet>(v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetImpl'::`2'::impl) )
  {
    *((_DWORD *)this + 9) = 0;
  }
  return 0LL;
}
