/*
 * XREFs of ??1CFrameWorkItem@@MEAA@XZ
 * Callers:
 *     _CGetPropertiesWorkItem::CGetPropertiesWorkItem_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CFrameWorkItem::~CFrameWorkItem(CFrameWorkItem *this)
{
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
