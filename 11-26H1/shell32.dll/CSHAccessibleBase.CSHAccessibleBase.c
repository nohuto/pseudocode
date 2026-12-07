/*
 * XREFs of ??0CSHAccessibleBase@@QEAA@XZ
 * Callers:
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ
 * Callees:
 *     <none>
 */

CSHAccessibleBase *__fastcall CSHAccessibleBase::CSHAccessibleBase(CSHAccessibleBase *this)
{
  CSHAccessibleBase *result; // rax

  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
