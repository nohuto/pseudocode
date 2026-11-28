/*
 * XREFs of EfspPostCreateImpersonateAndGetData @ 0x1C01E6FB8
 * Callers:
 *     EfspPostCreate @ 0x1C01E6CC0 (EfspPostCreate.c)
 * Callees:
 *     EfsDecryptFek @ 0x1C01E9EF4 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C01E9FD0 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C01EA064 (GenerateDirEfs.c)
 *     EfspClipSpFree @ 0x1C01EA168 (EfspClipSpFree.c)
 *     MIDL_user_free @ 0x1C01EAA30 (MIDL_user_free.c)
 */

__int64 __fastcall EfspPostCreateImpersonateAndGetData(
        __int64 a1,
        void *a2,
        SECURITY_IMPERSONATION_LEVEL a3,
        __int64 a4,
        _QWORD *a5,
        void **a6)
{
  int v7; // ebx
  _DWORD *v10; // rax
  int v11; // r12d
  int *v12; // r14
  PACCESS_TOKEN v13; // r15
  NTSTATUS v14; // esi
  int v15; // ebx
  int v16; // ebx
  NTSTATUS DirEfs; // eax
  void *v18; // rdx
  void *v19; // rcx
  BOOLEAN CopyOnOpen[4]; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+44h] [rbp-2Ch]
  int v23; // [rsp+48h] [rbp-28h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+4Ch] [rbp-24h] BYREF
  void *v25; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v26; // [rsp+58h] [rbp-18h] BYREF
  _DWORD *v27; // [rsp+60h] [rbp-10h]
  BOOLEAN EffectiveOnly; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+58h]

  v29 = a4;
  v7 = *(_DWORD *)a1 & 0xFFFFFFF;
  v23 = 0;
  v25 = 0LL;
  v10 = *(_DWORD **)(a1 + 8);
  v11 = 0;
  v26 = 0LL;
  v22 = 0;
  v27 = v10;
  if ( v10 )
    v23 = *v10;
  v12 = *(int **)(a1 + 16);
  if ( v12 )
    v22 = *v12;
  v13 = PsReferenceImpersonationToken(KeGetCurrentThread(), CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v14 = PsImpersonateClient(KeGetCurrentThread(), a2, 1u, 1u, a3);
  if ( v14 < 0 )
  {
    v18 = v26;
    goto LABEL_19;
  }
  v11 = 1;
  v15 = v7 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      if ( v16 != 2 )
        goto LABEL_13;
      DirEfs = EfsDecryptFek(
                 (unsigned int)&v26,
                 (_DWORD)v27,
                 v23,
                 *(_DWORD *)(a1 + 24),
                 (__int64)a2,
                 v29,
                 (__int64)&v25);
    }
    else
    {
      DirEfs = GenerateDirEfs((_DWORD)v12, v22, *(_DWORD *)(a1 + 28), (_DWORD)a2, (__int64)&v25);
    }
  }
  else
  {
    DirEfs = EfsGenerateKey((_DWORD)v12, v22, *(_DWORD *)(a1 + 28), (_DWORD)a2, (__int64)&v26, (__int64)&v25);
  }
  v14 = DirEfs;
LABEL_13:
  v18 = v26;
  if ( !v26 || v26[1] != 26115 || qword_1C0075738 )
  {
    *a6 = v25;
    v19 = 0LL;
    v25 = 0LL;
    *a5 = v18;
    v18 = 0LL;
    v26 = 0LL;
    goto LABEL_20;
  }
  v14 = -1073741790;
LABEL_19:
  v19 = v25;
LABEL_20:
  if ( v19 )
  {
    MIDL_user_free(v19);
    v18 = v26;
  }
  if ( v18 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 || *(_DWORD *)(a1 + 28) == 3 )
      EfspClipSpFree(v18);
    else
      MIDL_user_free(v18);
  }
  if ( v13 )
  {
    if ( v11 )
      PsImpersonateClient(KeGetCurrentThread(), v13, CopyOnOpen[0], EffectiveOnly, ImpersonationLevel);
    PsDereferenceImpersonationToken(v13);
  }
  else if ( v11 )
  {
    PsRevertToSelf();
  }
  return (unsigned int)v14;
}
