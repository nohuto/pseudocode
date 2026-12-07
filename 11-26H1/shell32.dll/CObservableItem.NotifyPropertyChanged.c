/*
 * XREFs of ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z
 *     ?_SupportsPropertyNotifications@CObservableItem@@AEAA_NPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItem::NotifyPropertyChanged(CObservableItem *this, HSTRING a2)
{
  bool v4; // di
  CObservableItem *v5; // rcx
  int v6; // eax
  PCWSTR StringRawBuffer; // rcx
  const WCHAR *v8; // rax
  bool v10; // [rsp+20h] [rbp-30h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF

  v11 = 0LL;
  v4 = 0;
  v10 = 0;
  v12 = 0LL;
  if ( !a2 )
  {
    goto LABEL_9;
  }
  if ( CObservableItem::_SupportsPropertyNotifications(this, *((struct IUnknown **)this + 19))
    && CObservableItem::_SupportsPropertyNotifications(v5, *((struct IUnknown **)this + 17))
    && CObservableItem::_SupportsPropertyNotifications(v5, *((struct IUnknown **)this + 18)) )
  {
    v6 = CObservableItem::_SendPropertyChangedNotification(
           (CObservableItem *)((char *)this - 48),
           a2,
           *((_QWORD *)this + 19) != 0LL,
           &v10);
    v4 = v10;
    if ( v6 >= 0 && v10 )
    {
      goto LABEL_16;
    }
  }
  if ( CObservableItem::_SupportsPropertyNotifications(v5, *((struct IUnknown **)this + 17)) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  }
  else
  {
LABEL_9:
    StringRawBuffer = 0LL;
  }
  ++*((_DWORD *)this + 41);
  if ( !v4 )
  {
    v13 = 0LL;
    v8 = &pszStart;
    if ( StringRawBuffer )
    {
      v8 = StringRawBuffer;
    }
    v11 = v8;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                &v13,
                (__int64 *)&v11) >= 0 )
    {
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
        (__int64)this + 176,
        ((unsigned __int64)this - 16) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 48) >> 64),
        v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  WindowsDeleteString(0LL);
  return 0LL;
}
