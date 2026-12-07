/*
 * XREFs of ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z
 * Callers:
 *     ?Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z
 *     ?CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z
 * Callees:
 *     ?SetBase@CEnumEntry@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEnumEntry::Init(CEnumEntry *this, struct CTravelLog *a2, struct IUnknown *a3, int a4, unsigned int a5)
{
  *((_DWORD *)this + 3) = a5;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = a3;
  *((_DWORD *)this + 4) = a4;
  *((_DWORD *)this + 5) = 0;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 6);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
  CEnumEntry::SetBase(this);
}
