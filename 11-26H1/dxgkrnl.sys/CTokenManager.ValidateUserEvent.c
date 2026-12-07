/*
 * XREFs of ?ValidateUserEvent@CTokenManager@@CAJPEAXPEAPEAX@Z
 * Callers:
 *     ?TokenThread@CTokenManager@@UEAAJPEAXPEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTokenManager::ValidateUserEvent(void *a1, void **a2)
{
  NTSTATUS v3; // edi
  PVOID v4; // rbx
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  Object = 0LL;
  v3 = ObReferenceObjectByHandle(a1, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
  if ( v3 >= 0 )
  {
    v4 = Object;
    v3 = ObOpenObjectByPointer(Object, 0x200u, 0LL, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 0, a2);
    ObfDereferenceObject(v4);
  }
  return (unsigned int)v3;
}
