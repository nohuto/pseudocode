/*
 * XREFs of ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollection::GetCustomProperty(
        CObservableItemCollection *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(char *, HSTRING, struct IInspectable **); // rbx
  int v9; // ebx
  __int64 v11; // rcx
  char *v13; // [rsp+30h] [rbp-58h] BYREF
  struct IInspectable *v14; // [rsp+38h] [rbp-50h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-48h] BYREF
  struct IInspectable *v16; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = GetPropertyNamespace(a2) - 1;
  if ( !v6 )
  {
    v11 = *((_QWORD *)this + 26);
    if ( !v11 )
    {
      return 0;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)v11 + 48LL))(
                           v11,
                           a2,
                           a3);
  }
  if ( v6 == 1 )
  {
    return (unsigned int)CheckAndReportError<unsigned short const,5>(v7, (__int64)L"name");
  }
  v16 = 0LL;
  v8 = *(__int64 (__fastcall **)(char *, HSTRING, struct IInspectable **))(*((_QWORD *)this + 1) + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v9 = v8((char *)this + 8, a2, &v16);
  if ( v9 >= 0 )
  {
    v13 = (char *)this - 32;
    v14 = v16;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItemCollection *>(
           a3,
           &StringRawBuffer,
           &v14,
           (int *)this + 34,
           &v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v9;
}
