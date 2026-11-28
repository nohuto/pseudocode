/*
 * XREFs of ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z @ 0x1805BDF70
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x1805BCC80 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z @ 0x1805A8EF8 (-RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1805BDC44 (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_SetEditFlagSet(CFTAssocInfo *this, int a2, int a3)
{
  unsigned int v6; // r9d
  unsigned int v8; // ebx
  unsigned int v9; // r9d
  unsigned int v11; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0;
  if ( (int)CFTAssocInfo::_GetProgIDEditFlags(this, &v11) >= 0 )
    v6 = v11;
  else
    v6 = 0;
  if ( a2 == 1 )
  {
    v8 = 0;
    if ( a3 )
      v9 = v6 | 0x10000;
    else
      v9 = v6 & 0xFFFEFFFF;
    v11 = v9;
    if ( !(unsigned int)CRegSupport::RSSetDWORDValue((CFTAssocInfo *)((char *)this + 8), 0LL, L"EditFlags", v9) )
      return (unsigned int)-2147467259;
    return v8;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
