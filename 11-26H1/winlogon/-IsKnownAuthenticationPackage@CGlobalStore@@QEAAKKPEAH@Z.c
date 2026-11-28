/*
 * XREFs of ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140036A10
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A688 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140060A4C (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400809F8 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140036AC8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140036C30 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400642D8 (-GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z.c)
 */

unsigned int __fastcall CGlobalStore::IsKnownAuthenticationPackage(CGlobalStore *this, int a2, int *a3)
{
  int v6; // ebx
  unsigned int result; // eax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-34h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  unsigned int v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0;
  v8 = 0;
  v9 = 0;
  v6 = 0;
  result = CGlobalStore::GetNegotiatePackage(this, &v11);
  if ( result )
  {
    if ( result != 1364 )
      return result;
  }
  else
  {
    LOBYTE(v6) = v11 == a2;
    v10 = v6;
  }
  if ( !v6 )
  {
    result = CGlobalStore::GetKerberosPackage(this, &v8);
    if ( result )
    {
      if ( result != 1364 )
        return result;
    }
    else
    {
      LOBYTE(v6) = v8 == a2;
      v10 = v6;
    }
    if ( !v6 )
    {
      result = CGlobalStore::GetMsv10Package(this, &v9);
      if ( result )
      {
        if ( result != 1364 )
          return result;
      }
      else
      {
        LOBYTE(v6) = v9 == a2;
        v10 = v6;
      }
    }
  }
  *a3 = v6;
  return 0;
}
