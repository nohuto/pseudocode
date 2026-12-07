/*
 * XREFs of PsIumEnableOnDemandDebugWithResponse
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     VslEnableOnDemandDebugWithResponse
 */

__int64 __fastcall PsIumEnableOnDemandDebugWithResponse(ULONG_PTR a1, volatile void *a2, unsigned int a3)
{
  char PreviousMode; // r9
  int v6; // ebx
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v6 = ObpReferenceObjectByHandleWithTag(a1, 0x2000u, (__int64)PsProcessType, PreviousMode, 'yQsP', &Object, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    v6 = VslEnableOnDemandDebugWithResponse((__int64)Object, a2, a3);
    ObfDereferenceObjectWithTag(Object, 'yQsP');
  }
  return (unsigned int)v6;
}
