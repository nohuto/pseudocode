/*
 * XREFs of ??1?$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x18023F3A4
 * Callers:
 *     __lambda_1fad3d85eb0805ee46143b16ff342b1e_::operator()_::_1_::dtor$1 @ 0x1803C4CAD (__lambda_1fad3d85eb0805ee46143b16ff342b1e_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_CPickerClosingOperation_CAutoHandle_void____&__::_1_::dtor$0 @ 0x1803C63BE (_Microsoft--WRL--Details--Make_CPickerClosingOperation_CAutoHandle_void____-__--_1_--dtor$0.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$1 @ 0x1803C6468 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A12C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPickerClosingOperation>::~ComPtr<CPickerClosingOperation>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
