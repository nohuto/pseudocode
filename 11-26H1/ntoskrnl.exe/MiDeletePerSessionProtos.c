/*
 * XREFs of MiDeletePerSessionProtos
 * Callers:
 *     MiDereferencePerSessionProtos
 *     MiFreeSubsectionProtos
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteTransitionPte
 *     MiFreeProtoPool
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiMakeDemandZeroPte
 *     MiReleasePageFileSpace
 *     MiReturnCommit
 *     MiUnlockProtoPoolPage
 *     MiUpdateSystemProtoPtesTree
 */

unsigned __int64 __fastcall MiDeletePerSessionProtos(unsigned int *P)
{
  unsigned int *v1; // r8
  __int64 v2; // rdi
  unsigned __int8 v3; // bp
  ULONG_PTR v5; // rbx
  unsigned __int64 v6; // r14
  ULONG_PTR v7; // r15
  __int64 v8; // r12
  ULONG_PTR v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v12; // rax
  __int64 DemandZeroPte; // rax
  unsigned __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned __int8 v17; // [rsp+50h] [rbp+8h] BYREF

  v1 = (unsigned int *)*((_QWORD *)P + 8);
  v2 = 0LL;
  v3 = 17;
  v17 = 17;
  v5 = *((_QWORD *)P + 9);
  v6 = v1[11];
  v7 = v5 + 8 * v6;
  v8 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)v1 + 60LL) & 0x3FF));
  if ( v5 < v7 )
  {
    do
    {
      if ( (v5 & 0xFFF) == 0 || !v2 )
      {
        if ( v2 )
        {
          MiUnlockProtoPoolPage(v2, v3);
        }
        v12 = MiLockProtoPoolPageForce(v5, &v17);
        v3 = v17;
        v2 = v12;
      }
      v9 = MiLockLeafPage((unsigned __int64 *)v5, 0);
      v10 = *(_QWORD *)v5;
      if ( v9 )
      {
        v15 = MiDeleteTransitionPte(v5, v9, 0x11u, 0);
        v16 = v6 - 1;
        if ( v15 != 3 )
        {
          v16 = v6;
        }
        v6 = v16;
      }
      else
      {
        if ( !v10 )
        {
          break;
        }
        if ( (v10 & 0x400) == 0 )
        {
          DemandZeroPte = MiMakeDemandZeroPte(24);
          if ( v14 != DemandZeroPte )
          {
            MiReleasePageFileSpace(v8, v14, 1);
          }
        }
      }
      v5 += 8LL;
    }
    while ( v5 < v7 );
    if ( v2 )
    {
      MiUnlockProtoPoolPage(v2, v3);
    }
  }
  MiReturnCommit(v8, v6, 0);
  MiUpdateSystemProtoPtesTree((_QWORD *)P + 3, 0);
  MiFreeProtoPool(*((PVOID *)P + 9), 8LL * P[20]);
  ExFreePoolWithTag(P, 0);
  return v6;
}
