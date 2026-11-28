/*
 * XREFs of ??_GCGroup@GridGrouping@@QEAAPEAXI@Z @ 0x1802B9884
 * Callers:
 *     ?_Reset@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x18012428C (-_Reset@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ?_InitializeCategorySort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB3D4 (-_InitializeCategorySort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 *     ?_InitializeInstallOrderSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB504 (-_InitializeInstallOrderSort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 *     ?_InitializeMFUSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB5B8 (-_InitializeMFUSort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 *     ?_InitializeNameSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB64C (-_InitializeNameSort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

GridGrouping::CGroup *__fastcall GridGrouping::CGroup::`scalar deleting destructor'(GridGrouping::CGroup *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &GridGrouping::CGroup::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  operator delete(this);
  return this;
}
