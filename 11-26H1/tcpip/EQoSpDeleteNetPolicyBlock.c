/*
 * XREFs of EQoSpDeleteNetPolicyBlock @ 0x14015231C
 * Callers:
 *     EQoSCleanupPolicyTable @ 0x140131A3C (EQoSCleanupPolicyTable.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x140152120 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x140155920 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14017FF3C (EQoSDeleteActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSDereferencePolicyOwner @ 0x14013A1E8 (EQoSDereferencePolicyOwner.c)
 *     EQoSDereferenceAppName @ 0x140152A50 (EQoSDereferenceAppName.c)
 *     EQoSCleanupQoSProfile @ 0x140185030 (EQoSCleanupQoSProfile.c)
 */

void __fastcall EQoSpDeleteNetPolicyBlock(PVOID P, _DWORD *a2)
{
  PVOID *v4; // rcx
  PVOID *v5; // rax
  __int64 i; // rdi
  volatile signed __int32 *v7; // rcx
  __int64 v8; // rax
  volatile signed __int32 **v9; // rdx

  v4 = *(PVOID **)P;
  if ( v4[1] != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
LABEL_16:
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  EQoSDereferencePolicyOwner(*((volatile signed __int32 **)P + 2));
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 8); i = (unsigned int)(i + 1) )
  {
    if ( *((_QWORD *)P + 18 * i + 21) )
      EQoSDereferenceAppName();
    v7 = (volatile signed __int32 *)*((_QWORD *)P + 18 * i + 22);
    if ( v7 )
    {
      if ( *((_DWORD *)v7 + 12) != -1 || *((_QWORD *)v7 + 7) != -1LL )
        --*a2;
      v8 = *(_QWORD *)v7;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v7 + 8LL) != v7 )
        goto LABEL_16;
      v9 = (volatile signed __int32 **)*((_QWORD *)v7 + 1);
      if ( *v9 != v7 )
        goto LABEL_16;
      *v9 = (volatile signed __int32 *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      if ( _InterlockedDecrement(v7 + 8) == 1 )
        EQoSCleanupQoSProfile((PVOID)v7);
    }
  }
  a2[1] -= i;
  ExFreePoolWithTag(P, 0x6E505145u);
}
