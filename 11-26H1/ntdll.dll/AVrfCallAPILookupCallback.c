/*
 * XREFs of AVrfCallAPILookupCallback
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpResolveDelayloadAddress
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrControlFlowGuardEnforced
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByAddress
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlpGuardIsSuppressedAddress
 */

__int64 __fastcall AVrfCallAPILookupCallback(unsigned __int64 a1, __int64 a2, void *a3, unsigned int a4, __int64 *a5)
{
  unsigned __int64 v8; // rbx
  __int64 v9; // rbx
  PVOID BaseAddress[7]; // [rsp+30h] [rbp-38h] BYREF

  BaseAddress[0] = 0LL;
  v8 = a1;
  if ( (int)LdrpFindLoadedDllByAddress(a1, BaseAddress, 0LL) >= 0 )
  {
    v8 = 0LL;
    if ( BaseAddress[0] != (PVOID)LdrpNtDllDataTableEntry && (*((_DWORD *)BaseAddress[0] + 26) & 0x400) == 0 )
    {
      v8 = *((_QWORD *)BaseAddress[0] + 6);
    }
    LdrpDereferenceModule((char *)BaseAddress[0]);
  }
  if ( v8 )
  {
    v9 = ((__int64 (__fastcall *)(unsigned __int64, __int64, void *, _QWORD))(__ROR8__(
                                                                                AvrfpAPILookupCallbackRoutine,
                                                                                64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
           v8,
           a2,
           a3,
           a4);
    if ( (void *)v9 != a3 && LdrControlFlowGuardEnforced() && RtlpGuardIsSuppressedAddress(a3) == 1 )
    {
      RtlpGuardGrantSuppressedCallAccess((__int64)a3, 1u);
    }
  }
  else
  {
    v9 = (__int64)a3;
  }
  *a5 = v9;
  return 0LL;
}
