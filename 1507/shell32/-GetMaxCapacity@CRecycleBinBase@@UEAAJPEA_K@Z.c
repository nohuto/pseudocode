/*
 * XREFs of ?GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x1804584C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x18002E414 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 */

__int64 __fastcall CRecycleBinBase::GetMaxCapacity(CRecycleBinBase *this, unsigned __int64 *a2)
{
  __int64 result; // rax

  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  result = 2147942487LL;
  if ( a2 )
  {
    CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
    *a2 = *((_QWORD *)this + 11);
    return 0LL;
  }
  return result;
}
