/*
 * XREFs of ObReleaseDuplicateInfo
 * Callers:
 *     AlpcHandleDataDestroyProcedure
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpDecrementHandleCount2
 */

LONG_PTR __fastcall ObReleaseDuplicateInfo(__int64 a1)
{
  __int64 v1; // rdx
  LONG_PTR result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    ObpDecrementHandleCount2(*(PRKPROCESS *)a1, v1 - 48, 0LL);
    ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 16), 'uDbO');
    result = ObfDereferenceObjectWithTag(*(PVOID *)a1, 'uDbO');
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
