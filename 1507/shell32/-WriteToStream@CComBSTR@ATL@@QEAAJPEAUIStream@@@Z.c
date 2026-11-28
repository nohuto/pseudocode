/*
 * XREFs of ?WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804AD24C
 * Callers:
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804AD310 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::CComBSTR::WriteToStream(BSTR *this, struct IStream *a2)
{
  unsigned int v2; // edi
  __int64 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+24h] [rbp-24h] BYREF

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( *this )
    SecuritySet = SysStringByteLen(*this) + 2;
  else
    SecuritySet = 0;
  result = ((__int64 (__fastcall *)(struct IStream *, BOOL *, __int64, _BYTE *))a2->lpVtbl->Write)(
             a2,
             &SecuritySet,
             4LL,
             v7);
  if ( (int)result >= 0 )
  {
    if ( SecuritySet )
      return ((unsigned int (__fastcall *)(struct IStream *, BSTR, BOOL, _BYTE *))a2->lpVtbl->Write)(
               a2,
               *this,
               SecuritySet,
               v7);
    return v2;
  }
  return result;
}
