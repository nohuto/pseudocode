/*
 * XREFs of ??0CMergedCategorizer@@QEAA@XZ @ 0x1804145D4
 * Callers:
 *     CMergedCategorizer_CreateInstance @ 0x1804187E0 (CMergedCategorizer_CreateInstance.c)
 * Callees:
 *     <none>
 */

CMergedCategorizer *__fastcall CMergedCategorizer::CMergedCategorizer(CMergedCategorizer *this)
{
  CMergedCategorizer *result; // rax

  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CMergedCategorizer::`vftable'{for `ICategorizer'};
  *((_QWORD *)this + 1) = &CMergedCategorizer::`vftable'{for `IShellExtInit'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
