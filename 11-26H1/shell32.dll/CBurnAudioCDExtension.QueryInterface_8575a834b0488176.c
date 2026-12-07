/*
 * XREFs of ?QueryInterface@CBurnAudioCDExtension@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBurnAudioCDExtension@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBurnAudioCDExtension@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBurnAudioCDExtension@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnAudioCDExtension::QueryInterface(
        CBurnAudioCDExtension *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18061E9A0, a2, a3);
}
