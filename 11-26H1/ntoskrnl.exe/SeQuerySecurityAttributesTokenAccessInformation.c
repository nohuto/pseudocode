/*
 * XREFs of SeQuerySecurityAttributesTokenAccessInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepTokenFromAccessInformation
 */

__int64 __fastcall SeQuerySecurityAttributesTokenAccessInformation(
        _DWORD **a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4,
        int a5,
        _DWORD *a6)
{
  size_t Size; // [rsp+30h] [rbp-628h]
  int v12[372]; // [rsp+40h] [rbp-618h] BYREF

  memset_0(v12, 0, 0x5C8uLL);
  if ( a5 )
  {
    if ( a4 )
    {
LABEL_3:
      SepTokenFromAccessInformation(a1, v12);
      LODWORD(Size) = a5;
      return SepInternalQuerySecurityAttributesTokenEx((__int64)v12, 0, a2, a3, 0, a4, Size, a6);
    }
  }
  else if ( !a4 )
  {
    goto LABEL_3;
  }
  return 3221225485LL;
}
