/*
 * XREFs of ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 */

bool __fastcall ShouldLoadAadCredKeyFromProfile(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]

  v3 = HIDWORD(a1);
  v2 = 0;
  CMachine::RegQueryDWORD(
    a1,
    L"Software\\Policies\\Microsoft\\AzureADAccount",
    L"LoadCredKeyFromProfile",
    0,
    (BYTE *)&v2);
  return v2 != 0;
}
