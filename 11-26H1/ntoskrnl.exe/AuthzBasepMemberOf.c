/*
 * XREFs of AuthzBasepMemberOf
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepGetNextValue
 *     memmove
 *     SepSidInToken
 */

__int64 __fastcall AuthzBasepMemberOf(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  char v6; // bl
  int NextValue; // eax
  unsigned int v12; // edi
  size_t v13; // r8
  bool v14; // al
  _QWORD v16[5]; // [rsp+38h] [rbp-B0h] BYREF
  unsigned __int8 v17[80]; // [rsp+60h] [rbp-88h] BYREF

  memset(&v16[2], 0, 22);
  v6 = a5 != 0;
  *a6 = 0;
  *(_OWORD *)v16 = 0LL;
  while ( 1 )
  {
    NextValue = AuthzBasepGetNextValue(a1, (__int64)v16);
    v12 = NextValue;
    if ( NextValue == -2147483622 )
    {
      break;
    }
    if ( NextValue < 0 )
    {
      return v12;
    }
    v13 = LODWORD(v16[3]);
    if ( LODWORD(v16[3]) >= 0x44 )
    {
      v13 = 68LL;
    }
    memmove(v17, (const void *)v16[4], v13);
    v14 = SepSidInToken(a2, 0LL, v17, a3, a4, 0);
    if ( a5 )
    {
      v6 &= v14;
      if ( !v6 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      v6 |= v14;
      if ( v6 )
      {
        goto LABEL_12;
      }
    }
  }
  v12 = 0;
LABEL_12:
  *a6 = v6;
  return v12;
}
