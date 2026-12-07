/*
 * XREFs of ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ
 * Callers:
 *     _lambda_1b849ce3d9a2100053364149c9cd2a88_::operator()
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

__int64 __fastcall wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (*a1 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      665LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  }
  if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      666LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  }
  if ( !a1[160] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      667LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  }
  a1[160] = 0;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    a2,
    (__int64)(a1 + 8));
  return a2;
}
