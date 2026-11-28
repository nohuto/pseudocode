/*
 * XREFs of ?OnWindowCreated@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUIHostedFlyoutOperation@234@@Z @ 0x1801D5ED0
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x1801D5EC0 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        IUnknown *a2)
{
  HRESULT AgileReference; // edi
  __int64 v5; // rdi
  __int64 v6; // rdi
  IUnknown *v7; // r14
  IAgileReference *v8; // r14
  __int64 v9; // rdi
  IAgileReference *v10; // r14
  IAgileReference *ppAgileReference; // [rsp+58h] [rbp+38h] BYREF
  IUnknown *pUnk; // [rsp+60h] [rbp+40h] BYREF
  __int64 v14; // [rsp+68h] [rbp+48h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  AgileReference = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
                     a2,
                     &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                     &v14);
  if ( AgileReference >= 0 )
  {
    pUnk = 0LL;
    v5 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    AgileReference = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, IUnknown **))(*(_QWORD *)v5 + 24LL))(
                       v5,
                       &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
                       &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                       &pUnk);
    if ( AgileReference >= 0 )
    {
      v6 = *((_QWORD *)this + 1);
      v7 = pUnk;
      if ( v6 )
      {
        *((_QWORD *)this + 1) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      AgileReference = 0;
      if ( v7 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                           v7,
                           &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v8 = ppAgileReference;
        }
        else
        {
          v8 = (IAgileReference *)*((_QWORD *)this + 1);
          *((_QWORD *)this + 1) = ppAgileReference;
        }
        if ( v8 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    if ( AgileReference >= 0 )
    {
      v9 = *((_QWORD *)this + 2);
      if ( v9 )
      {
        *((_QWORD *)this + 2) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
                         a2,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v10 = ppAgileReference;
      }
      else
      {
        v10 = (IAgileReference *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 2) = ppAgileReference;
      }
      if ( v10 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)AgileReference;
}
