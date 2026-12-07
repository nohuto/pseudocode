/*
 * XREFs of NtCompareObjects
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtCompareObjects(HANDLE FirstObjectHandle, HANDLE SecondObjectHandle)
{
  KPROCESSOR_MODE PreviousMode; // di
  NTSTATUS result; // eax
  PVOID v5; // rbx
  int v6; // edi
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  result = ObReferenceObjectByHandle(FirstObjectHandle, 0, 0LL, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v5 = Object;
    Object = 0LL;
    v6 = ObReferenceObjectByHandle(SecondObjectHandle, 0, 0LL, PreviousMode, &Object, 0LL);
    if ( v6 < 0 )
    {
      ObfDereferenceObject(v5);
      return v6;
    }
    else
    {
      ObfDereferenceObject(Object);
      ObfDereferenceObject(v5);
      return Object != v5 ? 0xC00001AC : 0;
    }
  }
  return result;
}
