/*
 * XREFs of ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18052C264
 * Callers:
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18059DFA0 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18052C3A8 (-GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@.c)
 */

__int64 __fastcall GetApplicationWithTargetingIndicator(
        IUnknown *punk,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  void *v6; // rdi
  signed int MostRecentApplication; // ebx
  struct IImmersiveApplication *v8; // rdi
  CMultitaskingViewElementBase *v10; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-8h] BYREF
  int v12; // [rsp+70h] [rbp+40h] BYREF
  struct IImmersiveApplication *v13; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_ApplicationTargetingTracker,
         &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459,
         &ppvOut) < 0 )
    goto LABEL_11;
  v13 = 0LL;
  v6 = ppvOut;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  MostRecentApplication = (*(__int64 (__fastcall **)(void *, int *, struct IImmersiveApplication **))(*(_QWORD *)v6 + 24LL))(
                            v6,
                            &v12,
                            &v13);
  if ( MostRecentApplication >= 0 )
  {
    if ( v12 == 1 )
    {
      if ( !a2 )
        goto LABEL_9;
      v10 = 0LL;
      v8 = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      MostRecentApplication = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, CMultitaskingViewElementBase **))(*(_QWORD *)v8 + 232LL))(
                                v8,
                                &v10);
      if ( MostRecentApplication >= 0 )
        MostRecentApplication = (unsigned int)SHIsSameObject(v10, a2) == 0 ? 0x80004004 : 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      if ( MostRecentApplication >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
        MostRecentApplication = 0;
        *a3 = v13;
      }
    }
    else
    {
      MostRecentApplication = -2147467260;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  if ( MostRecentApplication < 0 )
LABEL_11:
    MostRecentApplication = GetMostRecentApplication(punk, a2, a3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)MostRecentApplication;
}
