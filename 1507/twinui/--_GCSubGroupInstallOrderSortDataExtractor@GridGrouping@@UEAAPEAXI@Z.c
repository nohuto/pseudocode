/*
 * XREFs of ??_GCSubGroupInstallOrderSortDataExtractor@GridGrouping@@UEAAPEAXI@Z @ 0x1802B9930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18013094C (-InternalRelease@-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ.c)
 */

GridGrouping::CSubGroupInstallOrderSortDataExtractor *__fastcall GridGrouping::CSubGroupInstallOrderSortDataExtractor::`scalar deleting destructor'(
        GridGrouping::CSubGroupInstallOrderSortDataExtractor *this,
        volatile int *a2)
{
  char v3; // di
  void *v4; // rcx

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease((__int64 *)this + 8, a2);
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 5) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
