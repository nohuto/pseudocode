/*
 * XREFs of ??1CAggregateMultipleValues@@AEAA@XZ @ 0x1804392AC
 * Callers:
 *     ?Release@CAggregateMultipleValues@@UEAAKXZ @ 0x18043B490 (-Release@CAggregateMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CAggregateMultipleValues::~CAggregateMultipleValues(CAggregateMultipleValues *this)
{
  *(_QWORD *)this = &CAggregateMultipleValues::`vftable';
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)this + 3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
}
