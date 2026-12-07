/*
 * XREFs of ??0CApplyDateChange@@QEAA@AEBU_tagpropertykey@@U_FILETIME@@@Z
 * Callers:
 *     ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CApplyDateChange *__fastcall CApplyDateChange::CApplyDateChange(
        CApplyDateChange *this,
        const struct _tagpropertykey *a2,
        struct _FILETIME a3)
{
  CApplyDateChange *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CApplyDateChange::`vftable';
  *(struct _tagpropertykey *)((char *)this + 12) = *a2;
  result = this;
  *((struct _FILETIME *)this + 4) = a3;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
