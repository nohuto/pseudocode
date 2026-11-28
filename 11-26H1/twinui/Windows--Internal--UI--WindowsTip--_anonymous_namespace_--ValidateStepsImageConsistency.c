/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency @ 0x180349510
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180348654 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE8A0 (--0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 */

char __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned __int64 v3; // r8
  char v4; // r9
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rcx
  const struct winrt::impl::slim_source_location *v7; // rbx
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v11[40]; // [rsp+50h] [rbp-28h] BYREF

  v1 = *a1;
  v2 = a1[1];
  if ( *a1 != v2 )
  {
    v3 = 1LL;
    v4 = *(_QWORD *)(v1 + 64) == 0LL;
    v5 = 0x6DB6DB6DB6DB6DB7LL * ((v2 - v1) >> 4);
    if ( v5 > 1 )
    {
      v6 = (_QWORD *)(v1 + 176);
      do
      {
        LOBYTE(v1) = *v6 == 0LL;
        if ( (_BYTE)v1 != v4 )
        {
          v7 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v10);
          winrt::param::hstring::hstring(
            (winrt::param::hstring *)v11,
            L"All steps must have images or no steps must have images");
          winrt::hresult_invalid_argument::hresult_invalid_argument(
            (winrt::hresult_invalid_argument *)pExceptionObject,
            (const struct winrt::param::hstring *)v11,
            v7);
          throw (winrt::hresult_invalid_argument *)pExceptionObject;
        }
        ++v3;
        v6 += 14;
      }
      while ( v3 < v5 );
    }
  }
  return v1;
}
