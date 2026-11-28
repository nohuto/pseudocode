/*
 * XREFs of ??1CDecodeStream@@AEAA@XZ @ 0x1801F2BA0
 * Callers:
 *     ?Release@CDecodeStream@@UEAAKXZ @ 0x1801413F0 (-Release@CDecodeStream@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CDecodeStream::~CDecodeStream(CDecodeStream *this)
{
  *(_QWORD *)this = &CDecodeStream::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
