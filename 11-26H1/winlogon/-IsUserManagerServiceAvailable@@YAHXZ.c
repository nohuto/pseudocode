/*
 * XREFs of ?IsUserManagerServiceAvailable@@YAHXZ @ 0x14000F3F0
 * Callers:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000DE90 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400109B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

_BOOL8 IsUserManagerServiceAvailable(void)
{
  BOOL v0; // esi
  SC_HANDLE v1; // rbx
  SC_HANDLE v2; // rax
  SC_HANDLE v3; // rdi
  DWORD pcbBytesNeeded; // [rsp+30h] [rbp-78h] BYREF
  SC_HANDLE v6; // [rsp+38h] [rbp-70h]
  SC_HANDLE v7; // [rsp+40h] [rbp-68h]
  BYTE Buffer[16]; // [rsp+48h] [rbp-60h] BYREF
  __int128 v9; // [rsp+58h] [rbp-50h]
  int v10; // [rsp+68h] [rbp-40h]

  v0 = 0;
  v1 = 0LL;
  v6 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  v9 = 0LL;
  v10 = 0;
  pcbBytesNeeded = 0;
  v2 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
  v3 = v2;
  v7 = v2;
  if ( v2 )
  {
    v1 = OpenServiceW(v2, L"UserManager", 4u);
    v6 = v1;
    if ( v1 )
    {
      if ( QueryServiceStatusEx(v1, SC_STATUS_PROCESS_INFO, Buffer, 0x24u, &pcbBytesNeeded) )
        v0 = *(_DWORD *)&Buffer[4] == 4;
    }
  }
  if ( v1 )
    CloseServiceHandle(v1);
  if ( v3 )
    CloseServiceHandle(v3);
  return v0;
}
