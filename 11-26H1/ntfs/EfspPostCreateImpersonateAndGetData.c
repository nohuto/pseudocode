/*
 * XREFs of EfspPostCreateImpersonateAndGetData @ 0x1401F04A4
 * Callers:
 *     EfspPostCreate @ 0x1401F0CFC (EfspPostCreate.c)
 * Callees:
 *     GenerateDirEfs @ 0x14011C448 (GenerateDirEfs.c)
 *     EfspClipSpFree @ 0x14011C4CC (EfspClipSpFree.c)
 *     EfsGenerateKey @ 0x1401F01E8 (EfsGenerateKey.c)
 *     EfsDecryptFek @ 0x1401F0758 (EfsDecryptFek.c)
 *     FreeKRpcMemory @ 0x1401F1188 (FreeKRpcMemory.c)
 */

__int64 __fastcall EfspPostCreateImpersonateAndGetData(
        __int64 a1,
        void *a2,
        SECURITY_IMPERSONATION_LEVEL a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        _QWORD *a10)
{
  int v11; // ebx
  int v13; // r12d
  _DWORD *v14; // rax
  unsigned int Data1; // r13d
  UUID *v16; // r14
  PACCESS_TOKEN v17; // r15
  NTSTATUS v18; // esi
  int v19; // ebx
  int v20; // ebx
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  UUID *v23; // rcx
  __int64 CopyOnOpen; // [rsp+58h] [rbp-31h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+60h] [rbp-29h] BYREF
  UUID *v27; // [rsp+68h] [rbp-21h] BYREF
  __int64 v28; // [rsp+70h] [rbp-19h] BYREF
  _DWORD *v29; // [rsp+78h] [rbp-11h]
  BOOLEAN EffectiveOnly; // [rsp+D8h] [rbp+4Fh] BYREF
  void *v31; // [rsp+E0h] [rbp+57h]
  SECURITY_IMPERSONATION_LEVEL v32; // [rsp+E8h] [rbp+5Fh]
  __int64 v33; // [rsp+F0h] [rbp+67h]

  v33 = a4;
  v32 = a3;
  v31 = a2;
  v11 = *(_DWORD *)a1 & 0xFFFFFFF;
  HIDWORD(CopyOnOpen) = 0;
  v13 = 0;
  v27 = 0LL;
  v14 = *(_DWORD **)(a1 + 8);
  Data1 = 0;
  v28 = 0LL;
  LOBYTE(CopyOnOpen) = 0;
  EffectiveOnly = 0;
  ImpersonationLevel = SecurityAnonymous;
  v29 = v14;
  if ( v14 )
    HIDWORD(CopyOnOpen) = *v14;
  v16 = *(UUID **)(a1 + 16);
  if ( v16 )
    Data1 = v16->Data1;
  v17 = PsReferenceImpersonationToken(KeGetCurrentThread(), (PBOOLEAN)&CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v18 = PsImpersonateClient(KeGetCurrentThread(), a2, 1u, 1u, v32);
  if ( v18 < 0 )
  {
    v22 = v28;
    goto LABEL_25;
  }
  v13 = 1;
  v19 = v11 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      if ( v20 != 2 )
        goto LABEL_11;
      v21 = EfsDecryptFek(
              &v28,
              v29,
              HIDWORD(CopyOnOpen),
              *(unsigned int *)(a1 + 24),
              v31,
              v33,
              a5,
              a7,
              a8,
              &v27,
              CopyOnOpen,
              ImpersonationLevel);
    }
    else
    {
      v21 = GenerateDirEfs(v16, Data1, *(_DWORD *)(a1 + 28), (int)v31, a7, &v27);
    }
  }
  else
  {
    v21 = EfsGenerateKey(v16, Data1, *(_DWORD *)(a1 + 28), (int)v31, a6, a7, &v28, &v27);
  }
  v18 = v21;
LABEL_11:
  v22 = v28;
  if ( !v28 || *(_DWORD *)(v28 + 4) != 26115 || qword_140097F48 )
  {
    *a10 = v27;
    v23 = 0LL;
    v27 = 0LL;
    *a9 = v22;
    v22 = 0LL;
    v28 = 0LL;
    goto LABEL_14;
  }
  v18 = -1073741790;
LABEL_25:
  v23 = v27;
LABEL_14:
  if ( v23 )
  {
    ((void (*)(void))FreeKRpcMemory)();
    v22 = v28;
  }
  if ( v22 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 || *(_DWORD *)(a1 + 28) == 3 )
      EfspClipSpFree(v22);
    else
      FreeKRpcMemory(v22);
  }
  if ( v17 )
  {
    if ( v13 )
      PsImpersonateClient(KeGetCurrentThread(), v17, CopyOnOpen, EffectiveOnly, ImpersonationLevel);
    PsDereferenceImpersonationToken(v17);
  }
  else if ( v13 )
  {
    PsRevertToSelf();
  }
  return (unsigned int)v18;
}
