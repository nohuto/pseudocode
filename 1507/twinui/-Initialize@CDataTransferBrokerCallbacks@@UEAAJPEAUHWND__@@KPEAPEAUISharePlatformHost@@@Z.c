/*
 * XREFs of ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x18046C860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@@Details@WRL@Microsoft@@YAJPEAPEAUIShareCharmSqmWriter@@@Z @ 0x18046B070 (--$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@@Details@WRL@Microsoft@@YAJPE.c)
 *     WPP_SF_qdq @ 0x18046DE08 (WPP_SF_qdq.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::Initialize(
        CDataTransferBrokerCallbacks *this,
        HWND a2,
        int a3,
        struct ISharePlatformHost **a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8

  *((_QWORD *)this + 10) = a2;
  *((_DWORD *)this + 22) = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 9);
  v6 = 0;
  *a4 = (struct ISharePlatformHost *)*((_QWORD *)this + 9);
  if ( (unsigned int)WinSqmIsOptedIn(v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CShareCharmSQMWriter,IShareCharmSqmWriter>((_QWORD *)this + 31);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdq(*((_QWORD *)WPP_GLOBAL_Control + 12), v8, v9, (char *)this - 56, v6, *((_QWORD *)this + 10));
  }
  return v6;
}
