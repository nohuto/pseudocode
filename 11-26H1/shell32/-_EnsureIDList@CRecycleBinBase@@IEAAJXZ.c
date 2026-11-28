/*
 * XREFs of ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x180029F9C
 * Callers:
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800298C0 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180029C40 (-GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1804AB080 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_EnsureIDList(CRecycleBinBase *this)
{
  __int64 result; // rax
  char *v2; // rdi

  result = 0LL;
  v2 = (char *)this + 120;
  if ( !*((_QWORD *)this + 15) )
  {
    result = ILCreateFromPathEx(*((_QWORD *)this + 6), 0LL, 1LL, v2, 0LL);
    if ( (int)result < 0 )
    {
      result = CRecycleBinBase::_CreateRecycleBin(this);
      if ( (int)result >= 0 )
        return ILCreateFromPathEx(*((_QWORD *)this + 6), 0LL, 1LL, v2, 0LL);
    }
  }
  return result;
}
