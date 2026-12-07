/*
 * XREFs of ??0CAutoPlayVerb@@QEAA@XZ
 * Callers:
 *     CAutoPlayVerb_CreateInstance
 * Callees:
 *     <none>
 */

CAutoPlayVerb *__fastcall CAutoPlayVerb::CAutoPlayVerb(CAutoPlayVerb *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAutoPlayVerb::`vftable';
  return this;
}
