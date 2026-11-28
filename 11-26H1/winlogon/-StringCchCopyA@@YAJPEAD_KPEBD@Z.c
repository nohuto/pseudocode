/*
 * XREFs of ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x14003ACC0
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyA(char *a1, unsigned __int64 a2, char *a3)
{
  __int64 v3; // rax
  char *v4; // rax
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  if ( a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
    *a1 = 0;
  }
  else
  {
    v3 = 2147483646LL;
    do
    {
      if ( !v3 )
        break;
      if ( !*a3 )
        break;
      *a1++ = *a3++;
      --v3;
      --a2;
    }
    while ( a2 );
    v4 = a1 - 1;
    if ( a2 )
      v4 = a1;
    *v4 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}
