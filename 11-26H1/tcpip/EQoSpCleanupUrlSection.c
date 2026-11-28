/*
 * XREFs of EQoSpCleanupUrlSection @ 0x140180DD8
 * Callers:
 *     EQoSCleanupPolicyTable @ 0x140131A3C (EQoSCleanupPolicyTable.c)
 *     EQoSpTrimUserPolicyList @ 0x140151958 (EQoSpTrimUserPolicyList.c)
 *     EQoSpMergePolicyTableUrlSection @ 0x1401811F8 (EQoSpMergePolicyTableUrlSection.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x1401805D4 (EQoSPolicyFreeCookedUrl.c)
 *     EQoSCleanupQoSProfile @ 0x140185030 (EQoSCleanupQoSProfile.c)
 */

void __fastcall EQoSpCleanupUrlSection(char *P, __int64 a2)
{
  __int64 i; // rbx
  char *v5; // r14
  void *v6; // rcx
  volatile signed __int32 *v7; // rcx
  __int64 v8; // rax
  volatile signed __int32 **v9; // rdx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)P; i = (unsigned int)(i + 1) )
  {
    v5 = &P[96 * i];
    v6 = (void *)*((_QWORD *)v5 + 2);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x72555145u);
    EQoSPolicyFreeCookedUrl((__int64)&P[(96 * i) | 0x18]);
    v7 = (volatile signed __int32 *)*((_QWORD *)v5 + 12);
    if ( v7 )
    {
      v8 = *(_QWORD *)v7;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v7 + 8LL) != v7
        || (v9 = (volatile signed __int32 **)*((_QWORD *)v7 + 1), *v9 != v7) )
      {
        __fastfail(3u);
      }
      *v9 = (volatile signed __int32 *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      if ( _InterlockedDecrement(v7 + 8) == 1 )
        EQoSCleanupQoSProfile((PVOID)v7);
    }
  }
  *(_DWORD *)(a2 + 4) -= i;
  ExFreePoolWithTag(P, 0x70555145u);
}
