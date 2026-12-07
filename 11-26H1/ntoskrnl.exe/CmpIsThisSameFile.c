/*
 * XREFs of CmpIsThisSameFile
 * Callers:
 *     CmpIsHiveAlreadyLoaded
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

bool __fastcall CmpIsThisSameFile(__int64 a1, void *a2)
{
  __int64 v3; // rdx
  bool v4; // bl
  __int64 v5; // rax
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  Object = 0LL;
  if ( ObReferenceObjectByHandle(a2, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL) < 0 )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0;
  if ( v3 )
  {
    v5 = *((_QWORD *)Object + 5);
    if ( v5 )
    {
      v4 = v3 == v5;
    }
  }
  ObfDereferenceObject(Object);
  return v4;
}
