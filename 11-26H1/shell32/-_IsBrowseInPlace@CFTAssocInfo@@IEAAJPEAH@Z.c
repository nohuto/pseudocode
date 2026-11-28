/*
 * XREFs of ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1805BDC74
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805BBC20 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x180199DBC (-RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1805A8FD0 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_IsBrowseInPlace(CFTAssocInfo *this, int *a2)
{
  CRegSupport *v2; // rsi
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (CFTAssocInfo *)((char *)this + 8);
  *a2 = 0;
  v4 = 1;
  if ( (unsigned int)CRegSupport::RSSubKeyExist((CFTAssocInfo *)((char *)this + 8), L"DocObject") )
  {
    v6 = 0;
    if ( (unsigned int)CRegSupport::RSGetDWORDValue(v2, 0LL, L"BrowserFlags", &v6) )
    {
      v4 = 0;
      *a2 = (v6 & 8) == 0;
    }
    else
    {
      *a2 = 1;
    }
  }
  return v4;
}
