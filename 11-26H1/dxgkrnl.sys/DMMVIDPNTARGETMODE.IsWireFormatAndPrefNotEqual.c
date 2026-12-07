/*
 * XREFs of ?IsWireFormatAndPrefNotEqual@DMMVIDPNTARGETMODE@@AEBA_NAEBT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@0@Z
 * Callers:
 *     ??9DMMVIDPNTARGETMODE@@QEBA_NAEBV0@@Z
 *     ?AddMode@DMMVIDPNTARGETMODESET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGETMODE@@@@@Z
 *     ?FindByValue@?$Set@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DMMVIDPNTARGETMODE::IsWireFormatAndPrefNotEqual(
        DMMVIDPNTARGETMODE *this,
        const union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *a2,
        const union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *a3)
{
  UINT Value; // r9d
  UINT v4; // eax
  UINT v5; // r8d

  Value = a3->Value;
  v4 = a3->Value;
  v5 = a2->Value;
  return (int)(a2->Value << 30) >> 30 != (int)(v4 << 30) >> 30
      || (unsigned __int8)v5 >> 2 != (unsigned __int8)Value >> 2
      || (BYTE1(v5) & 0x3F) != (BYTE1(Value) & 0x3F)
      || ((v5 >> 14) & 0x3F) != ((Value >> 14) & 0x3F)
      || ((v5 >> 20) & 0x3F) != ((Value >> 20) & 0x3F)
      || v5 >> 26 != Value >> 26;
}
