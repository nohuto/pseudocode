/*
 * XREFs of _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$17 @ 0x1800E4F07
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~1u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 672));
  }
}
