/*
 * XREFs of _lambda_2b601edba18b4fdf43345f97c13ddcab_::operator()
 * Callers:
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     _lambda_2b601edba18b4fdf43345f97c13ddcab_$_ResumeCoro$1::operator()
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall lambda_2b601edba18b4fdf43345f97c13ddcab_::operator()(
        __int64 a1,
        _BYTE *a2,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a3)
{
  __int64 v6; // rax
  _QWORD *v8; // [rsp+50h] [rbp+8h]

  v8 = operator new(128LL);
  v8[13] = a1;
  v6 = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  v8[14] = v6;
  *v8 = lambda_2b601edba18b4fdf43345f97c13ddcab___ResumeCoro_1::operator();
  *((_DWORD *)v8 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v8 + 96) = 0;
  lambda_2b601edba18b4fdf43345f97c13ddcab___ResumeCoro_1::operator()((__int64)v8);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a3);
  return a2;
}
