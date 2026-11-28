/*
 * XREFs of ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x1400700F0
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x140025890 (--1AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x14006F718 (--0-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT_ea_14006F718.c)
 *     ??4?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x14006FEC0 (--4-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 */

__int64 __fastcall WinlogonProvider::AuthenticateUser::operator=(__int64 a1, __int64 a2)
{
  _QWORD v5[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    a1,
    *(_DWORD *)(a1 + 312) != 0);
  v5[0] = &WinlogonProvider::AuthenticateUser::`vftable';
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1,
    a2);
  WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v5);
  return a1;
}
