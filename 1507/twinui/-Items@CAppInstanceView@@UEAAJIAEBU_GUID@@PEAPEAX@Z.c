/*
 * XREFs of ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803DD050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4D9C (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803DBE24 (-GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::Items(IUnknown **this, char a2, const struct _GUID *a3, void **a4)
{
  int SelectedItems; // ebx
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IObjectCollection *v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // [rsp+78h] [rbp+48h] BYREF

  ppvOut[1] = (void *)-2LL;
  *a4 = 0LL;
  SelectedItems = -2147023728;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(
         *(this - 14),
         (const GUID *const)&SID_TouchViewController,
         &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
         ppvOut) < 0
    && (a2 & 1) != 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v11);
    SelectedItems = CAppInstanceView::GetSelectedItems(this - 17, &v11);
    if ( SelectedItems >= 0 )
    {
      v12 = 0LL;
      SelectedItems = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(&v11, (__int64 *)&v12);
      if ( SelectedItems >= 0 )
        SelectedItems = (**v12)(v12, a3, a4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    }
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)SelectedItems;
}
