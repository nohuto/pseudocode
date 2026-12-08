/*
 * XREFs of ??1CAggregateMultipleValues@@AEAA@XZ
 * Callers:
 *     ?Release@CAggregateMultipleValues@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ
 */

void __fastcall CAggregateMultipleValues::~CAggregateMultipleValues(CAggregateMultipleValues *this)
{
  *(_QWORD *)this = &CAggregateMultipleValues::`vftable';
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)this + 3);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
}
