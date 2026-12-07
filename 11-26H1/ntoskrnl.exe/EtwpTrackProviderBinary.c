/*
 * XREFs of EtwpTrackProviderBinary
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpTrackProviderBinaryKm
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall EtwpTrackProviderBinary(__int64 a1, HANDLE *a2, char a3)
{
  __int64 v4; // rdx
  int v5; // edi
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  Object = 0LL;
  v5 = ObReferenceObjectByHandle(*a2, 0x800u, EtwpRegistrationObjectType, 1, &Object, 0LL);
  if ( v5 >= 0 )
  {
    v5 = EtwpTrackProviderBinaryKm((__int64)Object, v4, a3);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v5;
}
