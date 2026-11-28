/*
 * XREFs of ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801C300C
 * Callers:
 *     _lambda_55b5e3cf73729c91708ae99187737269_::operator() @ 0x1801C2778 (_lambda_55b5e3cf73729c91708ae99187737269_--operator().c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801C3168 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1801C34C8 (-_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArg.c)
 */

__int64 __fastcall CActionExecutionBroker::_ExecuteAction(
        CActionExecutionBroker *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *a5,
        HSTRING a6)
{
  __int64 v7; // rbx
  IUnknown *punk; // rsi
  unsigned int v12; // eax
  HSTRING v13; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  CActionExecutionBroker *v15; // rcx
  unsigned int v16; // ebx
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h] BYREF

  v7 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  punk = a5;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a5->QueryInterface)(
         a5,
         &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
         &v19) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(&v18, (__int64 *)this + 16);
    v7 = v18;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))punk->QueryInterface)(
         punk,
         &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         &a5) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(&v18, (__int64 *)this + 17);
    v7 = v18;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  if ( v7 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))(*(_QWORD *)v7 + 48LL))(
            v7,
            a2,
            a3,
            a4,
            punk);
  }
  else
  {
    v13 = a6;
    if ( !a6 )
    {
      v16 = -2147024809;
      goto LABEL_11;
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
    v12 = CActionExecutionBroker::_FileActivateInBackStack(v15, StringRawBuffer, v13, a4, punk);
  }
  v16 = v12;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v16;
}
