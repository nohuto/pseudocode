/*
 * XREFs of ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800D1A58
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1800293D4 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x1800D1980 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1804AABF0 (-PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 * Callees:
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18002B2F4 (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

signed int __fastcall CRecycleBinBase::_RemoveRecycleData(CRecycleBinBase *this, const unsigned __int16 *a2)
{
  signed int result; // eax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath(this, a2, FileName);
  if ( result >= 0 )
  {
    if ( DeleteFileW(FileName) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
