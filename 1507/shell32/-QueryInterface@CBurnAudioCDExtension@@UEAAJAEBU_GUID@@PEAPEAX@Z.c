/*
 * XREFs of ?QueryInterface@CBurnAudioCDExtension@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F3DF0
 * Callers:
 *     ?QueryInterface@CBurnAudioCDExtension@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180165D30 (-QueryInterface@CBurnAudioCDExtension@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180165D40 (-QueryInterface@CBurnAudioCDExtension@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180165D50 (-QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180165D60 (-QueryInterface@CBurnAudioCDExtension@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnAudioCDExtension::QueryInterface(
        CBurnAudioCDExtension *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18062CCA0, a2, a3);
}
