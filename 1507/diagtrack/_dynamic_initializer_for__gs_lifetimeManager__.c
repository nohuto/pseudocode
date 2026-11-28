/*
 * XREFs of _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180001620
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 */

int dynamic_initializer_for__gs_lifetimeManager__()
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    (const unsigned __int16 *)&psz.Data4[4],
    L"DiagTrackAuthorization",
    &v1);
  _InterlockedExchange(&dword_1801437A0, v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__gs_lifetimeManager__);
}
