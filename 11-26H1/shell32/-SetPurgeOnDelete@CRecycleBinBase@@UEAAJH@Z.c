/*
 * XREFs of ?SetPurgeOnDelete@CRecycleBinBase@@UEAAJH@Z @ 0x1804AB050
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveSetting@CRecycleBinBase@@IEAAJKPEBG@Z @ 0x1804AB278 (-_SaveSetting@CRecycleBinBase@@IEAAJKPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinBase::SetPurgeOnDelete(CRecycleBinBase *this, unsigned int a2)
{
  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  *((_DWORD *)this + 20) = a2;
  CRecycleBinBase::_SaveSetting(this, a2, L"NukeOnDelete");
  return 0LL;
}
