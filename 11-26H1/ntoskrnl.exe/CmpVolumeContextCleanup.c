/*
 * XREFs of CmpVolumeContextCleanup
 * Callers:
 *     CmpVolumeContextCreate
 *     CmpVolumeContextFree
 * Callees:
 *     ObfDereferenceObject
 *     PiPagePathSetState
 */

LONG_PTR __fastcall CmpVolumeContextCleanup(__int64 a1)
{
  void *v2; // rcx
  LONG_PTR result; // rax

  if ( *(_DWORD *)(a1 + 64) == 1 )
  {
    result = PiPagePathSetState(*(struct _FILE_OBJECT **)(a1 + 48), 0);
  }
  v2 = *(void **)(a1 + 48);
  if ( v2 )
  {
    return ObfDereferenceObject(v2);
  }
  return result;
}
