/*
 * XREFs of ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z @ 0x18030DFAC
 * Callers:
 *     ?Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z @ 0x18030D050 (-Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z.c)
 *     ?CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z @ 0x18030D630 (-CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CEnumEntry::Init(CEnumEntry *this, struct CTravelLog *a2, struct IUnknown *a3, int a4, unsigned int a5)
{
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 3) = a5;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = a3;
  *((_DWORD *)this + 4) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 6);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
  CEnumEntry::SetBase(this);
}
