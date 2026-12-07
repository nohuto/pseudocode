/*
 * XREFs of ?IsFirmwareRecommendedWireformatAndColorSpaceValid@DMMVIDPNTARGETMODE@@QEBA_NT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

bool __fastcall DMMVIDPNTARGETMODE::IsFirmwareRecommendedWireformatAndColorSpaceValid(
        DMMVIDPNTARGETMODE *this,
        union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE a2,
        enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE a3)
{
  UINT v4; // esi
  UINT v6; // ecx
  int v7; // eax
  bool result; // al

  v4 = a2.Value & 0xFFFFFFFC;
  if ( (a2.Value & ((a2.Value & 0xFFFFFFFC) - 1) & 0xFFFFFFFC) != 0
    || (a2.Value & *((_DWORD *)this + 32) & 0xFFFFFFFC) == 0
    || a3
    && a3 != D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020
    && (!*((_BYTE *)DXGGLOBAL::GetGlobal() + 304896) || a3 != D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P2020)
    && a3 != D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_HDR10PLUS )
  {
    return 0;
  }
  v6 = (*(_BYTE *)&a2.0 & 0xFC | (((*(_WORD *)&a2.0 | (unsigned __int16)(a2.Value >> 6)) & 0x3F00 | (((v4 >> 6) | a2.Value & 0x3F00000) >> 12)) >> 6)) >> 2;
  result = v6 <= 0x10 && (v7 = 65814, _bittest(&v7, v6)) || v6 == 32;
  return result;
}
