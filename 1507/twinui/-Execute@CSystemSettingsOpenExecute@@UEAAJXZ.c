/*
 * XREFs of ?Execute@CSystemSettingsOpenExecute@@UEAAJXZ @ 0x180286290
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x18004EDC4 (-s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSIN.c)
 */

__int64 __fastcall CSystemSettingsOpenExecute::Execute(CSystemSettingsOpenExecute *this)
{
  return CImmersiveOpenBase::s_LaunchImmersiveApp(
           (const wchar_t *)L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
           *((const wchar_t **)this + 8),
           (__int64)L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
           0LL,
           *((IUnknown **)this + 14),
           *(POINT *)((char *)this + 88),
           0x20000);
}
