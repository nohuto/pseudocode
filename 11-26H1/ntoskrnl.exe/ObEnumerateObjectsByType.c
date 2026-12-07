/*
 * XREFs of ObEnumerateObjectsByType
 * Callers:
 *     IovUnloadDrivers
 * Callees:
 *     IovpBuildDriverObjectList
 *     ObpCreateTypeArray
 *     ObpDestroyTypeArray
 */

__int64 ObEnumerateObjectsByType()
{
  unsigned int v0; // esi
  _QWORD *TypeArray; // rdi
  __int64 i; // rbx
  __int64 v3; // r8

  v0 = 0;
  TypeArray = ObpCreateTypeArray(IoDriverObjectType);
  if ( TypeArray )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)TypeArray; i = (unsigned int)(i + 1) )
    {
      v3 = TypeArray[i + 1];
      if ( v3 && !IovpBuildDriverObjectList((PVOID)(v3 + 80)) )
      {
        v0 = -2147483622;
        break;
      }
    }
    ObpDestroyTypeArray(TypeArray);
  }
  return v0;
}
