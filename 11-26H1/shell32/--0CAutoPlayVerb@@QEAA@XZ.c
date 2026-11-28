/*
 * XREFs of ??0CAutoPlayVerb@@QEAA@XZ @ 0x18035020C
 * Callers:
 *     CAutoPlayVerb_CreateInstance @ 0x180357AE0 (CAutoPlayVerb_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAutoPlayVerb *__fastcall CAutoPlayVerb::CAutoPlayVerb(CAutoPlayVerb *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAutoPlayVerb::`vftable';
  return this;
}
