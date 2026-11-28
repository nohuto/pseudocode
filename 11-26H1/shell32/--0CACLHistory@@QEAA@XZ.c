/*
 * XREFs of ??0CACLHistory@@QEAA@XZ @ 0x180461EDC
 * Callers:
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x180461F10 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 *     CACLHistory_CreateInstance @ 0x1804623A0 (CACLHistory_CreateInstance.c)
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
