/*
 * XREFs of NtReleaseMutant
 * Callers:
 *     DifNtReleaseMutantWrapper
 * Callees:
 *     ExpReleaseCrossVmMutant
 *     KeReleaseMutantEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtReleaseMutant(HANDLE MutantHandle, PLONG PreviousCount)
{
  KPROCESSOR_MODE PreviousMode; // r15
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  PVOID v7; // rdi
  NTSTATUS v8; // eax
  int ULongFromUser; // eax
  int v11; // eax
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF
  int v13; // [rsp+80h] [rbp+18h] BYREF
  PVOID v14; // [rsp+88h] [rbp+20h]

  v13 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousCount && PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)PreviousCount);
    RtlWriteULongToUser(PreviousCount, ULongFromUser);
  }
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(MutantHandle, 0, ExMutantObjectType, PreviousMode, &Object, 0LL);
  v6 = v5;
  v7 = Object;
  v14 = Object;
  if ( v5 < 0 )
  {
    LODWORD(Object) = v5;
    if ( v5 == STATUS_OBJECT_TYPE_MISMATCH && ExCrossVmMutantObjectType )
    {
      Object = 0LL;
      v11 = ObReferenceObjectByHandle(MutantHandle, 0, ExCrossVmMutantObjectType, PreviousMode, &Object, 0LL);
      v6 = v11;
      v7 = Object;
      v14 = Object;
      if ( v11 >= 0 )
      {
        v11 = ExpReleaseCrossVmMutant((__int64)Object, (__int64)&v13);
        v6 = v11;
      }
      LODWORD(Object) = v11;
    }
  }
  else
  {
    v8 = KeReleaseMutantEx((ULONG_PTR)Object, 1, 0, &v13);
    v6 = v8;
    LODWORD(Object) = v8;
    if ( v8 == STATUS_ABANDONED || v8 == STATUS_MUTANT_NOT_OWNED )
    {
LABEL_8:
      ObfDereferenceObject(v7);
      return v6;
    }
  }
  if ( v6 >= 0 && PreviousCount )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(PreviousCount, v13);
    }
    else
    {
      *PreviousCount = v13;
    }
  }
  if ( v7 )
  {
    goto LABEL_8;
  }
  return v6;
}
