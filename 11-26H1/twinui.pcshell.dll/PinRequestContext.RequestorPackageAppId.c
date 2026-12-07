/*
 * XREFs of ?RequestorPackageAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 * Callers:
 *     ?AreEquivalentPinSources@@YA_NV?$shared_ptr@VPinRequestContext@@@std@@0@Z
 *     _anonymous_namespace_::DoesRequestorMeetPinningForegroundRequirements
 *     _anonymous_namespace_::TryGetRequestorDisplayInformation
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

_OWORD *__fastcall PinRequestContext::RequestorPackageAppId(__int64 *a1, _OWORD *a2)
{
  __int64 v2; // rcx
  _OWORD *result; // rax
  __int128 v4; // [rsp+20h] [rbp-18h]

  v2 = *a1;
  if ( v2 )
  {
    *(_QWORD *)&v4 = v2;
    *((_QWORD *)&v4 + 1) = std::_WChar_traits<wchar_t>::length(v2);
  }
  else
  {
    v4 = 0uLL;
  }
  result = a2;
  *a2 = v4;
  return result;
}
