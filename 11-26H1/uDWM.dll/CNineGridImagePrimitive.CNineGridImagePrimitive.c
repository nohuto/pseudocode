/*
 * XREFs of ??0CNineGridImagePrimitive@@IEAA@XZ
 * Callers:
 *     ??0CThemePartPrimitive@@IEAA@XZ
 *     ?Create@CNineGridImagePrimitive@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CPrimitive@@IEAA@XZ
 */

CNineGridImagePrimitive *__fastcall CNineGridImagePrimitive::CNineGridImagePrimitive(CNineGridImagePrimitive *this)
{
  __int64 v1; // rcx
  CNineGridImagePrimitive *result; // rax

  CPrimitive::CPrimitive(this);
  result = (CNineGridImagePrimitive *)v1;
  *(_QWORD *)v1 = &CNineGridImagePrimitive::`vftable';
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_DWORD *)(v1 + 64) = 0;
  *(_DWORD *)(v1 + 68) = 1065353216;
  return result;
}
