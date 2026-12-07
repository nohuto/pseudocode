/*
 * XREFs of AuthzBasepInitializeSystemSecurityAttributes
 * Callers:
 *     SeRmInitPhase1
 * Callees:
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepSetSecurityAttributesToken
 *     RtlIsMultiSessionSku
 */

__int64 __fastcall AuthzBasepInitializeSystemSecurityAttributes(__int64 a1, __int64 a2)
{
  _DWORD *SecurityAttributesList; // rbx
  unsigned int v3; // ecx
  BOOLEAN IsMultiSessionSku; // di
  _DWORD v6[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-38h]
  _QWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h]
  _BOOL8 *v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+80h] [rbp+20h] BYREF
  int v12; // [rsp+84h] [rbp+24h]
  _BOOL8 v13; // [rsp+88h] [rbp+28h] BYREF

  v12 = HIDWORD(a1);
  v8[0] = 3145774LL;
  v8[1] = L"WIN://ISMULTISESSIONSKU";
  v6[0] = 1;
  v10 = 0LL;
  v9 = 0LL;
  v11 = 2;
  v6[1] = 1;
  v7 = v8;
  SecurityAttributesList = AuthzBasepAllocateSecurityAttributesList(a1, a2);
  if ( SecurityAttributesList )
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    DWORD2(v9) = 1;
    v13 = IsMultiSessionSku != 0;
    LOWORD(v9) = 6;
    v10 = &v13;
    v3 = AuthzBasepSetSecurityAttributesToken(SecurityAttributesList, &v11, (__int64)v6);
    if ( _InterlockedCompareExchange64(&WindowsSystemAttributes, (signed __int64)SecurityAttributesList, 0LL) )
    {
      AuthzBasepFreeSecurityAttributesList(SecurityAttributesList);
      return (unsigned int)-1073741823;
    }
    else
    {
      SepAllowAccessUponLogoff = IsMultiSessionSku;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
