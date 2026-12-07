/*
 * XREFs of ??0CACLHistory@@QEAA@XZ
 * Callers:
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z
 *     CACLHistory_CreateInstance
 * Callees:
 *     <none>
 */

CACLHistory *__fastcall CACLHistory::CACLHistory(CACLHistory *this)
{
  CACLHistory *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CACLHistory::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  result = this;
  *((_DWORD *)this + 14) = 0x10000;
  return result;
}
