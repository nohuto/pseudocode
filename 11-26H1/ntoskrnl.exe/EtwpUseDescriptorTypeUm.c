/*
 * XREFs of EtwpUseDescriptorTypeUm
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS __fastcall EtwpUseDescriptorTypeUm(__int64 a1)
{
  void *v2; // rcx
  NTSTATUS result; // eax
  int v4; // ebx
  char v5; // al
  PVOID v6; // rcx
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(void **)a1;
  Object = 0LL;
  result = ObReferenceObjectByHandle(v2, 0x800u, EtwpRegistrationObjectType, 1, &Object, 0LL);
  v4 = result;
  if ( result >= 0 )
  {
    v5 = *(_BYTE *)(a1 + 8);
    v6 = Object;
    if ( v5 == 1 )
    {
      _InterlockedOr16((volatile signed __int16 *)Object + 49, 0x100u);
    }
    else if ( v5 )
    {
      v4 = -1073741811;
    }
    else
    {
      _InterlockedAnd16((volatile signed __int16 *)Object + 49, 0xFEFFu);
    }
    ObfDereferenceObject(v6);
    return v4;
  }
  return result;
}
