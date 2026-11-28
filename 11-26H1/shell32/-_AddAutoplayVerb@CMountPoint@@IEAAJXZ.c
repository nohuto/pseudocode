/*
 * XREFs of ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180499028
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180350F04 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1801BA61C (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805A8F54 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_AddAutoplayVerb(CMountPoint *this)
{
  int v2; // ebx
  unsigned int v4[4]; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v5[40]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int16 v6[128]; // [rsp+90h] [rbp-118h] BYREF

  memset_0(v5, 0, sizeof(v5));
  v2 = SHStringFromGUIDW(&CLSID_AutoPlayVerb, v5, 40LL);
  if ( v2 >= 0 )
  {
    if ( CRegSupport::RSSetTextValue(this, L"shell\\Autoplay\\DropTarget", L"CLSID", v5, 0) )
    {
      if ( CRegSupport::RSSetTextValue(this, L"shell\\Autoplay", L"MUIVerb", L"@shell32.dll,-8507", 0) )
      {
        v4[0] = 128;
        if ( (unsigned int)CRegSupport::RSGetTextValue(this, L"shell", 0LL, v6, v4)
          || CRegSupport::RSSetTextValue(this, L"shell", 0LL, L"None", 0) )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v2;
}
