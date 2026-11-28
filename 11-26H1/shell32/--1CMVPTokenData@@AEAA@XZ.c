/*
 * XREFs of ??1CMVPTokenData@@AEAA@XZ @ 0x180439378
 * Callers:
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x18043B580 (-Release@CMVPTokenData@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPTokenData::~CMVPTokenData(CMVPTokenData *this)
{
  *(_QWORD *)this = &CMVPTokenData::`vftable';
  CDSA_Base<MVPTOKENDATA>::DestroyCallback((char *)this + 16);
}
