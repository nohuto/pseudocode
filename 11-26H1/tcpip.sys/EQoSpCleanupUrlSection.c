/*
 * XREFs of EQoSpCleanupUrlSection
 * Callers:
 *     EQoSCleanupPolicyTable
 *     EQoSpMergePolicyTableUrlSection
 *     EQoSpTrimUserPolicyList
 * Callees:
 *     EQoSCleanupQoSProfile
 *     EQoSPolicyFreeCookedUrl
 */

void __fastcall EQoSpCleanupUrlSection(char *P, __int64 a2)
{
  __int64 i; // rbx
  char *v5; // r14
  void *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rdx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)P; i = (unsigned int)(i + 1) )
  {
    v5 = &P[96 * i];
    v6 = (void *)*((_QWORD *)v5 + 2);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'rUQE');
    }
    EQoSPolicyFreeCookedUrl((__int64)&P[(96 * i) | 0x18]);
    v7 = (_QWORD *)*((_QWORD *)v5 + 12);
    if ( v7 )
    {
      v8 = *v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v9 = (_QWORD *)v7[1], (_QWORD *)*v9 != v7) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      if ( _InterlockedDecrement((volatile signed __int32 *)v7 + 8) == 1 )
      {
        EQoSCleanupQoSProfile((void **)v7, (__int64)v9);
      }
    }
  }
  *(_DWORD *)(a2 + 4) -= i;
  ExFreePoolWithTag(P, 'pUQE');
}
