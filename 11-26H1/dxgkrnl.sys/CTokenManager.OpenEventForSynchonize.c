/*
 * XREFs of ?OpenEventForSynchonize@CTokenManager@@CAJPEAXPEAPEAX_N@Z
 * Callers:
 *     ?OpenSectionAndEvents@CTokenManager@@UEAAJPEAPEAXPEA_K00@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTokenManager::OpenEventForSynchonize(void *a1, void **a2, unsigned __int8 a3)
{
  int v3; // ebp
  NTSTATUS v5; // edi
  PVOID v6; // rbx
  PVOID Object; // [rsp+70h] [rbp+8h] BYREF

  v3 = a3;
  *a2 = (void *)-1LL;
  v5 = STATUS_INVALID_PARAMETER;
  if ( a1 )
  {
    Object = 0LL;
    v5 = ObReferenceObjectByHandle(a1, 0, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    if ( v5 >= 0 )
    {
      v6 = Object;
      v5 = ObOpenObjectByPointer(Object, 0x40u, 0LL, (2 * v3) | 0x100000, (POBJECT_TYPE)ExEventObjectType, 0, a2);
      ObfDereferenceObject(v6);
    }
  }
  return (unsigned int)v5;
}
