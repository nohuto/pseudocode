/*
 * XREFs of ?GetFirstMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DMMVIDPNTARGETMODE *__fastcall DMMVIDPNTARGETMODESET::GetFirstMode(DMMVIDPNTARGETMODESET *this)
{
  char *v1; // r8
  struct DMMVIDPNTARGETMODE *result; // rax
  char *v3; // rcx

  v1 = (char *)this + 48;
  result = 0LL;
  v3 = (char *)*((_QWORD *)this + 6);
  if ( v3 != v1 )
  {
    return (struct DMMVIDPNTARGETMODE *)(v3 - 8);
  }
  return result;
}
