/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18037FACC
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18037AF80 (-OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18037B210 (-OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z @ 0x18037FB68 (-_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x180374E84 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z @ 0x180375E88 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPr.c)
 */

__int64 __fastcall CObservableItemCollection::_SendPropertyChangedNotification(
        CObservableItemCollection *this,
        const unsigned __int16 *a2)
{
  int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  ++*((_DWORD *)this + 42);
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
         &v5,
         (__int64 *)&v6);
  if ( v3 >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
      (RTL_SRWLOCK *)this + 27,
      ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
      v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return (unsigned int)v3;
}
