/*
 * XREFs of ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 * Callees:
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CMountPoint::_AddAutoplayVerb(CMountPoint *this)
{
  int v2; // ebx
  unsigned int v4[4]; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v5[40]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int16 v6[128]; // [rsp+90h] [rbp-118h] BYREF

  memset_0(v5, 0, sizeof(v5));
  v2 = SHStringFromGUIDW((__int64)&CLSID_AutoPlayVerb, (__int64)v5, 40LL);
  if ( v2 >= 0 )
  {
    if ( (unsigned int)CRegSupport::RSSetTextValue(this, L"shell\\Autoplay\\DropTarget", L"CLSID", v5, 0) )
    {
      if ( (unsigned int)CRegSupport::RSSetTextValue(this, L"shell\\Autoplay", L"MUIVerb", L"@shell32.dll,-8507", 0) )
      {
        v4[0] = 128;
        if ( (unsigned int)CRegSupport::RSGetTextValue(this, L"shell", 0LL, v6, v4)
          || (unsigned int)CRegSupport::RSSetTextValue(this, L"shell", 0LL, L"None", 0) )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v2;
}
