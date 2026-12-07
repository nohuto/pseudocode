/*
 * XREFs of NtAcquireCrossVmMutant
 * Callers:
 *     DifNtAcquireCrossVmMutantWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpGetExtensionHostForCrossVmObject
 *     ExReleaseExtensionTable
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULong64FromUser
 */

NTSTATUS NtAcquireCrossVmMutant(HANDLE CrossVmMutant, PLARGE_INTEGER Timeout)
{
  PLARGE_INTEGER p_ULong64FromUser; // rbx
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v6; // rcx
  NTSTATUS v7; // edi
  unsigned __int64 ExtensionHostForCrossVmObject; // rsi
  __int64 v9; // r8
  _EX_RUNDOWN_REF *v10; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF
  __int64 ULong64FromUser; // [rsp+78h] [rbp+20h] BYREF

  p_ULong64FromUser = Timeout;
  ULong64FromUser = 0LL;
  if ( !ExCrossVmMutantObjectType )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Timeout && PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)Timeout);
    p_ULong64FromUser = (PLARGE_INTEGER)&ULong64FromUser;
  }
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(CrossVmMutant, 0x100000u, ExCrossVmMutantObjectType, PreviousMode, &Object, 0LL);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    ExtensionHostForCrossVmObject = ExpGetExtensionHostForCrossVmObject(v6, (__int64 *)&v10);
    if ( ExtensionHostForCrossVmObject )
    {
      LOBYTE(v9) = PreviousMode;
      v7 = guard_dispatch_icall_no_overrides((__int64)Object, p_ULong64FromUser, v9);
    }
    else
    {
      v7 = STATUS_NOT_IMPLEMENTED;
    }
    if ( ExtensionHostForCrossVmObject )
    {
      ExReleaseExtensionTable(v10);
    }
    ObfDereferenceObject(Object);
  }
  return v7;
}
