/*
 * XREFs of ??1?$ComPtr@VCFileOpenPickerStatics@@@WRL@Microsoft@@QEAA@XZ @ 0x180400B9C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileOpenPickerStatics_CFileOpenPickerStatics__::_1_::dtor$0 @ 0x1803FBB90 (_Microsoft--WRL--Details--MakeAndInitialize_CFileOpenPickerStatics_CFileOpenPickerStatics__--_1_.c)
 * Callees:
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180377430 (-Release@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Window.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileOpenPickerStatics>::~ComPtr<CFileOpenPickerStatics>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
             (_BYTE *)(result + 8),
             a2);
  }
  return result;
}
