/*
 * XREFs of ??$create_and_initialize@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@1@XZ
 * Callers:
 *     ??$make_factory@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callees:
 *     ??0RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,>()
{
  _QWORD *v1; // [rsp+30h] [rbp+8h]

  v1 = operator new(296LL);
  memset_0(v1, 0, 0x128uLL);
  winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RemoteSystemDataModel((winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)v1);
  *v1 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>::`vftable';
  return v1;
}
