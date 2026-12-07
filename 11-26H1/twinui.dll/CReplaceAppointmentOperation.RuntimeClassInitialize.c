/*
 * XREFs of ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAUDateTime@Foundation@6@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@AEAUDateTime@Foundation@7@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z
 * Callees:
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z
 *     ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PEAPEAX@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CReplaceAppointmentOperation::RuntimeClassInitialize(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR *sourceString,
        __int64 a6)
{
  int v10; // ebx
  __int64 *v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, _QWORD); // rsi
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-68h] BYREF
  __int64 v16; // [rsp+28h] [rbp-60h] BYREF
  HSTRING string; // [rsp+30h] [rbp-58h] BYREF

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((__int64 *)(a1 + 72), a6);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=((__int64 *)(a1 + 64), a3);
  if ( !a2 )
  {
    return (unsigned int)-2147467261;
  }
  v10 = Windows::Internal::String::_InitializeHelper((HSTRING *)(a1 + 88), a2);
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  if ( !sourceString )
  {
    return (unsigned int)-2147467261;
  }
  v10 = Windows::Internal::String::_InitializeHelper((HSTRING *)(a1 + 96), sourceString);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v11 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.PropertyValue");
    v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
            *v11,
            &v16);
    if ( v10 >= 0 )
    {
      v12 = v16;
      v15 = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 168LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      v10 = v13(v12, a4, &v15);
      if ( v10 >= 0 )
      {
        v10 = Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
                &v15,
                (__int64 *)(a1 + 104));
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  return (unsigned int)v10;
}
