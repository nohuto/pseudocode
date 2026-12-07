/*
 * XREFs of PsIumGetOnDemandDebugChallenge
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     VslGetOnDemandDebugChallenge
 */

__int64 __fastcall PsIumGetOnDemandDebugChallenge(ULONG_PTR a1, volatile void *a2, unsigned int a3, _DWORD *a4)
{
  int v7; // ebx
  PVOID Object[7]; // [rsp+40h] [rbp-38h] BYREF

  Object[0] = 0LL;
  v7 = ObpReferenceObjectByHandleWithTag(
         a1,
         0x1000u,
         (__int64)PsProcessType,
         KeGetCurrentThread()->PreviousMode,
         'yQsP',
         Object,
         0LL,
         0LL);
  if ( v7 >= 0 )
  {
    v7 = VslGetOnDemandDebugChallenge((__int64)Object[0], a2, a3, a4);
    ObfDereferenceObjectWithTag(Object[0], 'yQsP');
  }
  return (unsigned int)v7;
}
