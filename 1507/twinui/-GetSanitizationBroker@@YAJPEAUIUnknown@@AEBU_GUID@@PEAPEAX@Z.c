/*
 * XREFs of ?GetSanitizationBroker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180564C04
 * Callers:
 *     ?_UpdateImmersiveColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180564A08 (-_UpdateImmersiveColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 * Callees:
 *     ?_IsCurrentUserLocalSystem@@YA_NXZ @ 0x180564C50 (-_IsCurrentUserLocalSystem@@YA_NXZ.c)
 */

HRESULT __fastcall GetSanitizationBroker(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( _IsCurrentUserLocalSystem() )
    return CoCreateInstance(&CLSID_ImageSanitizationBroker, 0LL, 1u, &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4, a3);
  else
    return CoCreateInstanceAsSystem(v5, v4, a3);
}
