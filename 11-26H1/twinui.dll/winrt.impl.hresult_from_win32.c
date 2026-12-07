/*
 * XREFs of ?hresult_from_win32@impl@winrt@@YAHI@Z
 * Callers:
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::hresult_from_win32(winrt::impl *this)
{
  if ( (int)this > 0 )
  {
    LODWORD(this) = (unsigned __int16)this | 0x80070000;
  }
  return (unsigned int)this;
}
