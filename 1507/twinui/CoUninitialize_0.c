/*
 * XREFs of CoUninitialize_0 @ 0x18013BC62
 * Callers:
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180128C10 (-s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 *     CompareIDsImpl @ 0x18051BE10 (CompareIDsImpl.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x180529430 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoUninitialize_0()
{
  CoUninitialize();
}
