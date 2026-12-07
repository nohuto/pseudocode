/*
 * XREFs of SepGetProcUniqueLuidAndIndexFromAttributeInfo
 * Callers:
 *     SepGetProcUniqueLuidAndIndexFromTokenEx
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepValidateAndCopyGlobalEntry
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     memset_0
 */

__int64 __fastcall SepGetProcUniqueLuidAndIndexFromAttributeInfo(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int SecurityAttributeAndValues; // edx
  _BYTE v8[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v9; // [rsp+28h] [rbp-70h]
  __int16 v10; // [rsp+30h] [rbp-68h]
  __int16 v11; // [rsp+32h] [rbp-66h]
  wchar_t *v12; // [rsp+38h] [rbp-60h]
  _DWORD *v13; // [rsp+50h] [rbp-48h]

  if ( (SepTokenSingletonAttributesConfig & 3) == 3 )
  {
    memset_0(v8, 0, 0x48uLL);
    v10 = SepProcUniqueAttributeName;
    v11 = word_140E087FA;
    v12 = off_140E08800;
    v9 = a1;
    SecurityAttributeAndValues = AuthzBasepQuerySecurityAttributeAndValues((__int64)v8);
    if ( SecurityAttributeAndValues >= 0 )
    {
      *a2 = *v13;
      SecurityAttributeAndValues = AuthzBasepQuerySecurityAttributeAndValues((__int64)v8);
      if ( SecurityAttributeAndValues >= 0 )
      {
        *a3 = *(_QWORD *)v13;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)SecurityAttributeAndValues;
}
