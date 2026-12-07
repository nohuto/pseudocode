/*
 * XREFs of ?GetFirstTarget@DMMVIDEOPRESENTTARGETSET@@QEAAPEAVDMMVIDEOPRESENTTARGET@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DMMVIDEOPRESENTTARGET *__fastcall DMMVIDEOPRESENTTARGETSET::GetFirstTarget(DMMVIDEOPRESENTTARGETSET *this)
{
  char *v1; // r8
  struct DMMVIDEOPRESENTTARGET *result; // rax
  char *v3; // rcx

  v1 = (char *)this + 24;
  result = 0LL;
  v3 = (char *)*((_QWORD *)this + 3);
  if ( v3 != v1 )
  {
    return (struct DMMVIDEOPRESENTTARGET *)(v3 - 8);
  }
  return result;
}
