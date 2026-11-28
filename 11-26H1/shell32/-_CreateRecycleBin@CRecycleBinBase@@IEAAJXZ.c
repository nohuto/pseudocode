/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1804AB080
 * Callers:
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x180029F9C (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x18002A1A0 (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 * Callees:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180181230 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleBin(const unsigned __int16 **this)
{
  int RecreatableRecycleBinLocation; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  pv = 0LL;
  RecreatableRecycleBinLocation = GetRecreatableRecycleBinLocation(
                                    this[5],
                                    1,
                                    0LL,
                                    0LL,
                                    (enum tagRECYCLEBIN_TYPE *)&v5,
                                    (unsigned __int16 **)&pv);
  if ( RecreatableRecycleBinLocation >= 0 )
  {
    RecreatableRecycleBinLocation = EnsureRecycleBinLocation(this[5]);
    if ( RecreatableRecycleBinLocation >= 0 )
      CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)this);
    CoTaskMemFree(pv);
  }
  return (unsigned int)RecreatableRecycleBinLocation;
}
