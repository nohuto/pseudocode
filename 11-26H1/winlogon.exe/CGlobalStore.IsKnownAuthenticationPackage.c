/*
 * XREFs of ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 */

__int64 __fastcall CGlobalStore::IsKnownAuthenticationPackage(CGlobalStore *this, int a2, int *a3)
{
  int v6; // ebx
  __int64 result; // rax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-34h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  unsigned int v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0;
  v8 = 0;
  v9 = 0;
  v6 = 0;
  result = CGlobalStore::GetNegotiatePackage(this, &v11);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != 1364 )
    {
      return result;
    }
  }
  else
  {
    LOBYTE(v6) = v11 == a2;
    v10 = v6;
  }
  if ( !v6 )
  {
    result = CGlobalStore::GetKerberosPackage(this, &v8);
    if ( (_DWORD)result )
    {
      if ( (_DWORD)result != 1364 )
      {
        return result;
      }
    }
    else
    {
      LOBYTE(v6) = v8 == a2;
      v10 = v6;
    }
    if ( !v6 )
    {
      result = CGlobalStore::GetMsv10Package(this, &v9);
      if ( (_DWORD)result )
      {
        if ( (_DWORD)result != 1364 )
        {
          return result;
        }
      }
      else
      {
        LOBYTE(v6) = v9 == a2;
        v10 = v6;
      }
    }
  }
  *a3 = v6;
  return 0LL;
}
