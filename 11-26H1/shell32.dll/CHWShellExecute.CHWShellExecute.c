/*
 * XREFs of ??0CHWShellExecute@@QEAA@XZ
 * Callers:
 *     CHWShellExecute_CreateInstance
 * Callees:
 *     <none>
 */

CHWShellExecute *__fastcall CHWShellExecute::CHWShellExecute(CHWShellExecute *this)
{
  CHWShellExecute *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CHWShellExecute::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
