/*
 * XREFs of ObpDeleteDirectoryName
 * Callers:
 *     ObpDeleteNameCheck
 *     ObpInsertOrLocateNamedObject
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     ObpMarkDirectoryObjectsTemporary
 */

LONG_PTR __fastcall ObpDeleteDirectoryName(char *Object)
{
  _QWORD *v2; // rbx
  LONG_PTR result; // rax
  void *v4; // rcx

  v2 = 0LL;
LABEL_2:
  v2 = ObpMarkDirectoryObjectsTemporary(Object, v2);
  while ( 1 )
  {
    result = ObfDereferenceObjectWithTag(Object, 'iDbO');
    if ( !v2 )
    {
      return result;
    }
    Object = (char *)v2[1];
    v4 = v2;
    v2 = (_QWORD *)*v2;
    ExFreePoolWithTag(v4, 0);
    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) == ObpDirectoryObjectType->Index )
    {
      goto LABEL_2;
    }
  }
}
