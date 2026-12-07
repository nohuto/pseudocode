/*
 * XREFs of ?UserSetUserObjectCapability@@YA_NPEAXK0_N@Z
 * Callers:
 *     NtUserSetUserObjectCapability
 * Callees:
 *     ?AddCapabilityToDescriptor@@YA_NPEAXK0@Z
 *     ?RemoveCapabilityFromDescriptor@@YA_NPEAXK0@Z
 */

char __fastcall UserSetUserObjectCapability(void *a1, ACCESS_MASK a2, void *a3, char a4)
{
  __int64 v5; // rdi
  __int64 UserSessionState; // rbx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // rsi
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rbx
  int v19; // edx
  __int64 v20; // r8
  __int64 v22; // rdx
  void *v23; // rcx

  v5 = (unsigned __int16)a1;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v12 = W32GetUserSessionState(v10, v9, v11);
  v13 = *(_QWORD *)(UserSessionState + 21056);
  v14 = (unsigned int)(*(_DWORD *)(v12 + 21064) * v5);
  v18 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 21000) + 40 * v5;
  if ( !(unsigned __int16)*(_DWORD *)(W32GetUserSessionState(5 * (int)v5, v19, v20)
                                    + 16LL * *(unsigned __int8 *)(v14 + v13 + 24)
                                    + 43748) )
  {
    return 1;
  }
  if ( !*(_QWORD *)(v18 + 24) )
  {
    if ( a4 || !(unsigned int)HMAllocateObjectSecurity(v18, *(unsigned __int8 *)(v14 + v13 + 24)) )
    {
      return 0;
    }
    LOBYTE(v22) = *(_BYTE *)(v14 + v13 + 24);
    if ( !(unsigned int)HMInitializeObjectSecurity(v18, v22) )
    {
      Win32FreePool(*(void **)(v18 + 24));
      *(_QWORD *)(v18 + 24) = 0LL;
      return 0;
    }
    *(_BYTE *)(v14 + v13 + 25) |= 4u;
    v23 = *(void **)(v18 + 24);
    return AddCapabilityToDescriptor(v23, a2, a3);
  }
  v23 = *(void **)(v18 + 24);
  if ( !a4 )
  {
    return AddCapabilityToDescriptor(v23, a2, a3);
  }
  return RemoveCapabilityFromDescriptor(v23, a2, a3);
}
