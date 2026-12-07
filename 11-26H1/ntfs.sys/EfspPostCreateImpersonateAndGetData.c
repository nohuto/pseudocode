/*
 * XREFs of EfspPostCreateImpersonateAndGetData
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     EfsDecryptFek
 *     EfsGenerateKey
 *     EfspClipSpFree
 *     FreeKRpcMemory
 *     GenerateDirEfs
 */

__int64 __fastcall EfspPostCreateImpersonateAndGetData(
        __int64 a1,
        void *a2,
        SECURITY_IMPERSONATION_LEVEL a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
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
  NTSTATUS DirEfs; // eax
  void *v22; // rdx
  void *v23; // rcx
  BOOLEAN CopyOnOpen[4]; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v26; // [rsp+5Ch] [rbp-2Dh]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+60h] [rbp-29h] BYREF
  void *v28; // [rsp+68h] [rbp-21h] BYREF
  _DWORD *v29; // [rsp+70h] [rbp-19h] BYREF
  _DWORD *v30; // [rsp+78h] [rbp-11h]
  BOOLEAN EffectiveOnly; // [rsp+D8h] [rbp+4Fh] BYREF
  __int64 v32; // [rsp+E0h] [rbp+57h]
  SECURITY_IMPERSONATION_LEVEL v33; // [rsp+E8h] [rbp+5Fh]
  __int64 v34; // [rsp+F0h] [rbp+67h]

  v34 = a4;
  v33 = a3;
  v32 = (__int64)a2;
  v11 = *(_DWORD *)a1 & 0xFFFFFFF;
  v26 = 0;
  v13 = 0;
  v28 = 0LL;
  v14 = *(_DWORD **)(a1 + 8);
  Data1 = 0;
  v29 = 0LL;
  CopyOnOpen[0] = 0;
  EffectiveOnly = 0;
  ImpersonationLevel = SecurityAnonymous;
  v30 = v14;
  if ( v14 )
  {
    v26 = *v14;
  }
  v16 = *(UUID **)(a1 + 16);
  if ( v16 )
  {
    Data1 = v16->Data1;
  }
  v17 = PsReferenceImpersonationToken(KeGetCurrentThread(), CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v18 = PsImpersonateClient(KeGetCurrentThread(), a2, 1u, 1u, v33);
  if ( v18 < 0 )
  {
    v22 = v29;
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
      {
        goto LABEL_11;
      }
      DirEfs = EfsDecryptFek((void **)&v29, v30, v26, *(_DWORD *)(a1 + 24), v32, v34, a5, a7, a8, &v28);
    }
    else
    {
      DirEfs = GenerateDirEfs(v16, Data1, *(_DWORD *)(a1 + 28), v32, a7, (UUID **)&v28);
    }
  }
  else
  {
    DirEfs = EfsGenerateKey(v16, Data1, *(_DWORD *)(a1 + 28), v32, a6, a7, &v29, (UUID **)&v28);
  }
  v18 = DirEfs;
LABEL_11:
  v22 = v29;
  if ( !v29 || v29[1] != 26115 || qword_140097F48 )
  {
    *a10 = v28;
    v23 = 0LL;
    v28 = 0LL;
    *a9 = v22;
    v22 = 0LL;
    v29 = 0LL;
    goto LABEL_14;
  }
  v18 = STATUS_ACCESS_DENIED;
LABEL_25:
  v23 = v28;
LABEL_14:
  if ( v23 )
  {
    FreeKRpcMemory(v23);
    v22 = v29;
  }
  if ( v22 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 || *(_DWORD *)(a1 + 28) == 3 )
    {
      EfspClipSpFree((__int64)v22);
    }
    else
    {
      FreeKRpcMemory(v22);
    }
  }
  if ( v17 )
  {
    if ( v13 )
    {
      PsImpersonateClient(KeGetCurrentThread(), v17, CopyOnOpen[0], EffectiveOnly, ImpersonationLevel);
    }
    PsDereferenceImpersonationToken(v17);
  }
  else if ( v13 )
  {
    PsRevertToSelf();
  }
  return (unsigned int)v18;
}
