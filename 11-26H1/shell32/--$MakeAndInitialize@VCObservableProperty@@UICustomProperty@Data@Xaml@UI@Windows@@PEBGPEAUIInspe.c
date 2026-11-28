/*
 * XREFs of ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z @ 0x1802A6F20
 * Callers:
 *     ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180378C20 (-GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xa.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18005E6C8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??$CopyTo@UICustomProperty@Data@Xaml@UI@Windows@@@?$ComPtr@VCObservableProperty@@@WRL@Microsoft@@QEBAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1802A7230 (--$CopyTo@UICustomProperty@Data@Xaml@UI@Windows@@@-$ComPtr@VCObservableProperty@@@WRL@Microsoft@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CObservableProperty@@QEAA@XZ @ 0x180376D4C (--0CObservableProperty@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x18037C468 (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItemCollection *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IInspectable **a3,
        unsigned int *a4,
        _QWORD *a5)
{
  void *v9; // rax
  int v10; // edi
  CObservableProperty *v11; // rax
  CObservableProperty *v12; // rbx
  void *v14; // [rsp+30h] [rbp-28h] BYREF
  CObservableProperty *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v9;
  if ( v9 )
  {
    v15 = 0LL;
    v11 = CObservableProperty::CObservableProperty((CObservableProperty *)v9);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v15, (__int64)v11);
    v14 = 0LL;
    v12 = v15;
    v10 = CObservableProperty::RuntimeClassInitialize(
            v15,
            *a2,
            *a3,
            *a4,
            (struct Windows::Internal::Storage::IPropertyValueProvider *)((*a5 + 40LL) & -(__int64)(*a5 != 0LL)));
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::ComPtr<CObservableProperty>::CopyTo<Windows::UI::Xaml::Data::ICustomProperty>(&v15, a1);
      if ( v12 )
        (*(void (__fastcall **)(CObservableProperty *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else if ( v12 )
    {
      (*(void (__fastcall **)(CObservableProperty *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v14);
  return (unsigned int)v10;
}
