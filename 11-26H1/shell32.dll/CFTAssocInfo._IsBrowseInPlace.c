/*
 * XREFs of ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z
 *     __security_check_cookie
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
