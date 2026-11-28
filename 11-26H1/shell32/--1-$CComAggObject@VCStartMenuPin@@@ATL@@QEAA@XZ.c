/*
 * XREFs of ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ @ 0x18042DE6C
 * Callers:
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x18042DEC0 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComAggObject<CStartMenuPin>::~CComAggObject<CStartMenuPin>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_1807260C8);
  CPinnedList::~CPinnedList((CPinnedList *)(a1 + 16));
}
