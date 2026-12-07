/*
 * XREFs of ?ModeSupportsHighDepthColorFormat@@YA_NPEAVDMMVIDPNTARGETMODE@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 * Callers:
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ModeSupportsHighDepthColorFormat(
        struct DMMVIDPNTARGETMODE *a1,
        union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *a2)
{
  int v2; // r8d

  v2 = *((_DWORD *)a1 + 32);
  return (v2 & 0x30) != 0
      || (v2 & 8) != 0 && (a2->Value & 8) != 0
      || (v2 & 0xC00) != 0
      || (v2 & 0x200) != 0 && _bittest((const signed __int32 *)a2, 9u)
      || (v2 & 0xC30000) != 0;
}
