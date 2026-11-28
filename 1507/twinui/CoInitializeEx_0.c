/*
 * XREFs of CoInitializeEx_0 @ 0x18013BC82
 * Callers:
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180128C10 (-s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x180529430 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     SHCoInitialize @ 0x18052A524 (SHCoInitialize.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoInitializeEx_0(LPVOID pvReserved, DWORD dwCoInit)
{
  return CoInitializeEx(pvReserved, dwCoInit);
}
