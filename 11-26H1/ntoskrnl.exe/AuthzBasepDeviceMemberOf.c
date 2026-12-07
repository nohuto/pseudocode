/*
 * XREFs of AuthzBasepDeviceMemberOf
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepGetNextValue
 *     memmove
 *     SepSidInTokenSidHash
 */

__int64 __fastcall AuthzBasepDeviceMemberOf(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  char v6; // bl
  int NextValue; // eax
  unsigned int v12; // edi
  size_t v13; // r8
  __int64 v14; // rdx
  bool v15; // al
  _QWORD v17[5]; // [rsp+38h] [rbp-B0h] BYREF
  unsigned __int8 v18[80]; // [rsp+60h] [rbp-88h] BYREF

  memset(&v17[2], 0, 22);
  v6 = a5 != 0;
  *a6 = 0;
  *(_OWORD *)v17 = 0LL;
  while ( 1 )
  {
    NextValue = AuthzBasepGetNextValue(a1, (__int64)v17);
    v12 = NextValue;
    if ( NextValue == -2147483622 )
    {
      break;
    }
    if ( NextValue < 0 )
    {
      return v12;
    }
    v13 = LODWORD(v17[3]);
    if ( LODWORD(v17[3]) >= 0x44 )
    {
      v13 = 68LL;
    }
    memmove(v18, (const void *)v17[4], v13);
    v14 = *(_QWORD *)(a2 + 1096);
    if ( v14 )
    {
      v15 = SepSidInTokenSidHash(v14 + 32 + (a4 != 0 ? 0x110 : 0), 0LL, v18, a3, a4, 0);
    }
    else
    {
      v15 = 0;
    }
    if ( a5 )
    {
      v6 &= v15;
      if ( !v6 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v6 |= v15;
      if ( v6 )
      {
        goto LABEL_15;
      }
    }
  }
  v12 = 0;
LABEL_15:
  *a6 = v6;
  return v12;
}
