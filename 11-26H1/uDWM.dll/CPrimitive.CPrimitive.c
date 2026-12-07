/*
 * XREFs of ??0CPrimitive@@IEAA@XZ
 * Callers:
 *     ??0CNineGridImagePrimitive@@IEAA@XZ
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CPrimitive *__fastcall CPrimitive::CPrimitive(CPrimitive *this)
{
  CPrimitive *v1; // rcx
  CPrimitive *result; // rax

  CBaseObject::CBaseObject(this);
  result = v1;
  *((_QWORD *)v1 + 2) = 0LL;
  return result;
}
