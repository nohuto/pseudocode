/*
 * XREFs of ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 * Callers:
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     memcpy_0
 *     WPP_SF_SS
 */

__int64 __fastcall CGlobalStore::SetCredentialContext(__int64 a1, _WORD *a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  size_t v8; // r14
  char *v9; // rax
  const char *v10; // rbx
  const wchar_t *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  CGlobalStore::FreeCredentialContext(a1, a3);
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  v7 = (unsigned int)(2 * v6);
  v8 = (unsigned int)v7;
  v9 = (char *)WLAlloc(v7 + 2);
  v10 = v9;
  if ( v9 )
  {
    memcpy_0(v9, a2, v8);
    if ( a3 )
    {
      *(_QWORD *)(a1 + 128) = v10;
    }
    else
    {
      *(_QWORD *)(a1 + 120) = v10;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v12 = L" at source";
      if ( a3 )
      {
        v12 = L" at target";
      }
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        v10,
        (const char *)v12);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      970LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
