/*
 * XREFs of MiCreatePagingFileCommit
 * Callers:
 *     MiCreatePagingFileMap
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAllocateLargeZeroPages
 *     MiChargeCommit
 *     MiChargeResident
 *     MiInitializeDemandCoalesceContext
 *     MiThreadIdealNode
 */

__int64 __fastcall MiCreatePagingFileCommit(__int64 a1)
{
  ULONG_PTR *v2; // r15
  unsigned __int64 v3; // r14
  int *v4; // rsi
  __int64 v5; // r9
  int v7; // eax
  int v8; // eax
  int *v9; // rdi
  int *v10; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned int v13; // [rsp+20h] [rbp-79h] BYREF
  ULONG_PTR *v14; // [rsp+28h] [rbp-71h]
  unsigned __int64 v15; // [rsp+30h] [rbp-69h]
  __int64 v16; // [rsp+38h] [rbp-61h]
  int v17; // [rsp+40h] [rbp-59h]
  int v18; // [rsp+44h] [rbp-55h]
  __int64 v19; // [rsp+48h] [rbp-51h]
  _OWORD *v20; // [rsp+60h] [rbp-39h]
  __int64 v21; // [rsp+68h] [rbp-31h]
  __int64 v22; // [rsp+70h] [rbp-29h]
  _OWORD v23[4]; // [rsp+80h] [rbp-19h] BYREF

  memset_0(&v13, 0, 0x58uLL);
  v2 = *(ULONG_PTR **)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(int **)a1;
  memset(v23, 0, 60);
  if ( !(unsigned int)MiChargeCommit(v2, v3, 0LL, v5) )
  {
    return 3221225773LL;
  }
  *(_BYTE *)(a1 + 152) = 1;
  if ( v4[4] >= 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)MiChargeResident(v2, v3, 0LL) )
  {
    *(_BYTE *)(a1 + 153) = 1;
    v7 = v4[43];
    v8 = v7 ? v7 - 1 : MiThreadIdealNode(0LL, 0LL);
    v15 = v3;
    v17 = v8;
    v14 = v2;
    v9 = (int *)(qword_140E2DA50 + 4LL * v8 * (unsigned int)(unsigned __int16)KeNumberNodes);
    v16 = 512LL;
    v10 = &v9[(unsigned __int16)KeNumberNodes];
    v18 = v4[8];
    v19 = -1LL;
    v22 = a1 + 24;
    MiInitializeDemandCoalesceContext((char *)v23, 512LL, v3 >> 9, 0);
    v20 = v23;
    MiAllocateLargeZeroPages(&v13);
    v11 = v21;
    v12 = v15;
    if ( v21 == v15 )
    {
      goto LABEL_13;
    }
    do
    {
      if ( ++v9 == v10 )
      {
        break;
      }
      v17 = *v9;
      MiAllocateLargeZeroPages(&v13);
      v11 = v21;
      v12 = v15;
    }
    while ( v21 != v15 );
    if ( v11 == v12 )
    {
LABEL_13:
      *(_QWORD *)(a1 + 120) = *(_QWORD *)(a1 + 40);
      return 0LL;
    }
  }
  return 3221225626LL;
}
