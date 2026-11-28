/*
 * XREFs of ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x18042EE64
 * Callers:
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x18042EEE0 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComAggObject<CTaskbandPin>::~CComAggObject<CTaskbandPin>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_1807260C8);
  CPinnedList::~CPinnedList((CPinnedList *)(a1 + 16));
}
