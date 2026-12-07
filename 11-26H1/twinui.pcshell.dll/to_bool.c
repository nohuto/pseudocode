/*
 * XREFs of ?to_bool@@YA_NAEBUhstring@winrt@@_N@Z
 * Callers:
 *     ?GamingAppRequestsLegacyNexus@NexusPolicyManager@@CA_NXZ
 * Callees:
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 */

char __fastcall to_bool(const struct winrt::hstring *this)
{
  const WCHAR *v2; // rax
  const WCHAR *v4; // rax

  v2 = winrt::hstring::c_str(this);
  if ( CompareStringOrdinal(v2, -1, L"true", -1, 1) == 2 )
  {
    return 1;
  }
  v4 = winrt::hstring::c_str(this);
  CompareStringOrdinal(v4, -1, L"false", -1, 1);
  return 0;
}
