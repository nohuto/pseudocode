/*
 * XREFs of ?DoesMuxSymbolicLinkNameMatch@DISPLAY_MUX_PAIRING@@QEBA_NPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@_N@Z
 *     ?ProcessMuxDeviceDeparture@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DISPLAY_MUX_PAIRING::DoesMuxSymbolicLinkNameMatch(
        PCUNICODE_STRING *this,
        const struct _UNICODE_STRING *a2)
{
  return RtlEqualUnicodeString(a2, this[1], 1u) != 0;
}
