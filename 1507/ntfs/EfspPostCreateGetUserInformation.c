/*
 * XREFs of EfspPostCreateGetUserInformation @ 0x1C01E6F10
 * Callers:
 *     EfsFilePostCreate @ 0x1C01E6B10 (EfsFilePostCreate.c)
 * Callees:
 *     SrpGetEnterpriseContext @ 0x1C004C15C (SrpGetEnterpriseContext.c)
 */

__int64 __fastcall EfspPostCreateGetUserInformation(__int64 a1, _QWORD *a2, PVOID *a3, _QWORD *a4, int *a5)
{
  __int64 v5; // rbx
  int v10; // ebp
  void *v11; // rdi
  NTSTATUS v12; // ecx
  NTSTATUS EnterpriseContext; // eax
  int *v14; // rax
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  PVOID TokenInformation; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  TokenInformation = 0LL;
  v16 = 0LL;
  v10 = 2;
  v11 = *(void **)a1;
  v12 = 0;
  if ( v11 )
    v10 = *(_DWORD *)(a1 + 8);
  else
    v11 = *(void **)(a1 + 16);
  if ( v11 )
  {
    v12 = SeQueryInformationToken(v11, TokenUser, &TokenInformation);
    if ( v12 >= 0 )
    {
      EnterpriseContext = SrpGetEnterpriseContext((struct _SECURITY_SUBJECT_CONTEXT *)a1, &v16);
      v5 = v16;
      v12 = EnterpriseContext;
    }
  }
  *a3 = TokenInformation;
  v14 = a5;
  *a4 = v5;
  *a2 = v11;
  *v14 = v10;
  return (unsigned int)v12;
}
