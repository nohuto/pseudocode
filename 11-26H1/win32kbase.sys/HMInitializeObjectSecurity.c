/*
 * XREFs of HMInitializeObjectSecurity
 * Callers:
 *     <none>
 * Callees:
 *     HMInitializeSecurityDescriptor
 */

__int64 __fastcall HMInitializeObjectSecurity(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi

  v3 = (unsigned __int8)a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = UserSessionState;
  if ( (_BYTE)v3 == 1 || (_BYTE)v3 == 23 )
  {
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(v6 + 40),
      CompareCapabilityTableEntries,
      AllocateCapabilityTableEntry,
      (PRTL_AVL_FREE_ROUTINE)rimUserMemAllocNodeFree,
      0LL);
  }
  return HMInitializeSecurityDescriptor((void *)v6, (GENERIC_MAPPING *)(v7 + 16 * v3 + 43736));
}
