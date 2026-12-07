/*
 * XREFs of ??1CDecodeStream@@AEAA@XZ
 * Callers:
 *     ?Release@CDecodeStream@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CDecodeStream::~CDecodeStream(CDecodeStream *this)
{
  *(_QWORD *)this = &CDecodeStream::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
