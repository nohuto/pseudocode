/*
 * XREFs of ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x1803A41EC
 * Callers:
 *     ?CreateObservableProperty@CObservableObjectFactory@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAUIPropertyValueProvider@Storage@Internal@Windows@@IPEAPEAUICustomProperty@Data@Xaml@UI@7@@Z @ 0x1803A6DA0 (-CreateObservableProperty@CObservableObjectFactory@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAUIP.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x1801E81F4 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CObservableProperty@@QEAA@XZ @ 0x1803A55C0 (--0CObservableProperty@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x1803AAC48 (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable * &,unsigned int &,Windows::Internal::Storage::IPropertyValueProvider * &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IInspectable **a3,
        unsigned int *a4,
        struct Windows::Internal::Storage::IPropertyValueProvider **a5)
{
  CObservableProperty *v5; // rbx
  void *v10; // rax
  int v11; // esi
  CObservableProperty *v12; // rax
  void *v14; // [rsp+30h] [rbp-28h] BYREF
  CObservableProperty *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v10 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v10;
  if ( v10 )
  {
    v12 = CObservableProperty::CObservableProperty((CObservableProperty *)v10);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v15, (__int64)v12);
    v14 = 0LL;
    v5 = v15;
    v11 = CObservableProperty::RuntimeClassInitialize(v15, *a2, *a3, *a4, *a5);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CObservableProperty *, GUID *, _QWORD *))v5)(
              v5,
              &GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782,
              a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v14);
  if ( v5 )
    (*(void (__fastcall **)(CObservableProperty *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v11;
}
