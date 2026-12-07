/*
 * XREFs of ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z
 *     ?PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z
 * Callees:
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

signed int __fastcall CRecycleBinBase::_RemoveRecycleData(CRecycleBinBase *this, const unsigned __int16 *a2)
{
  signed int result; // eax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath(this, a2, FileName);
  if ( result >= 0 )
  {
    if ( DeleteFileW(FileName) )
    {
      return 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
