/*
 * XREFs of DirectComposition::TryOpenSharedSectionAndGetUserModeHandle
 * Callers:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 * Callees:
 *     OpenVmSharedMemorySection
 */

HANDLE __fastcall DirectComposition::TryOpenSharedSectionAndGetUserModeHandle(
        unsigned int *a1,
        unsigned int *a2,
        PVOID *a3)
{
  bool v3; // zf
  NTSTATUS v5; // edi
  HANDLE v7; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+18h] BYREF
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  v3 = *a3 == 0LL;
  v7 = 0LL;
  if ( !v3 )
  {
    goto LABEL_6;
  }
  Handle = 0LL;
  if ( (int)OpenVmSharedMemorySection(&Handle, a2, a1) >= 0 )
  {
    Object = 0LL;
    v5 = ObReferenceObjectByHandle(Handle, 0xC0000000, MmSectionObjectType, 0, &Object, 0LL);
    if ( v5 >= 0 )
    {
      *a3 = Object;
    }
    ObCloseHandle(Handle, 0);
    if ( v5 >= 0 )
    {
LABEL_6:
      if ( ObOpenObjectByPointer(*a3, 0xC0000000, 0LL, 6u, MmSectionObjectType, 1, &v7) < 0 )
      {
        ObfDereferenceObject(*a3);
      }
    }
  }
  return v7;
}
