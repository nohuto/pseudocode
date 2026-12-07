/*
 * XREFs of MiGetLargePagesForSystemMapping
 * Callers:
 *     MiMakeZeroedPageTablesEx
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAllocateLargeZeroPages
 *     MiInitializeDemandCoalesceContext
 *     MiObtainSystemCharges
 *     MiReturnSystemCharges
 *     MiThreadIdealNode
 */

__int64 __fastcall MiGetLargePagesForSystemMapping(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v10; // r13
  unsigned __int64 v11; // rbx
  int v12; // r12d
  unsigned int v13; // r10d
  int v14; // eax
  int v15; // eax
  __int64 v16; // r8
  bool v17; // zf
  int v18; // r15d
  int *v19; // r14
  __int64 v20; // rbx
  int *v22; // [rsp+28h] [rbp-91h]
  unsigned int v23; // [rsp+30h] [rbp-89h] BYREF
  __int64 v24; // [rsp+38h] [rbp-81h]
  unsigned __int64 v25; // [rsp+40h] [rbp-79h]
  __int64 v26; // [rsp+48h] [rbp-71h]
  int v27; // [rsp+50h] [rbp-69h]
  int v28; // [rsp+54h] [rbp-65h]
  __int64 v29; // [rsp+58h] [rbp-61h]
  __int64 v30; // [rsp+68h] [rbp-51h]
  _OWORD *v31; // [rsp+70h] [rbp-49h]
  __int64 v32; // [rsp+78h] [rbp-41h]
  __int64 v33; // [rsp+80h] [rbp-39h]
  _OWORD v34[4]; // [rsp+90h] [rbp-29h] BYREF

  v4 = a3 + 1;
  memset_0(&v23, 0, 0x58uLL);
  v7 = (a2 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
  v8 = v4 & 0xFFFFFFFFFFE00000uLL;
  memset(v34, 0, 60);
  if ( v7 >= v8 )
  {
    return 1075380276LL;
  }
  v10 = *(_QWORD *)(a1 + 96);
  v11 = v8 - v7;
  v12 = 0;
  v13 = 1;
  if ( (*(_DWORD *)(a1 + 128) & 8) == 0 && *(_QWORD *)(v10 + 23448) )
  {
    if ( !(unsigned int)MiObtainSystemCharges(*(ULONG_PTR **)(a1 + 96), v11 >> 12, *(_DWORD *)(a1 + 120), v6) )
    {
      return 3221225626LL;
    }
    *(_QWORD *)(a1 + 104) += v11 >> 12;
    v13 = 1;
    v12 = 1;
  }
  v14 = *(_DWORD *)(a1 + 124);
  if ( v14 )
  {
    v15 = v14 - 1;
  }
  else
  {
    v15 = MiThreadIdealNode(0LL, 0LL);
  }
  v16 = (unsigned __int16)KeNumberNodes;
  v17 = (*(_DWORD *)(a1 + 128) & 0x400) == 0;
  v27 = v15;
  if ( !v17 )
  {
    v16 = v13;
  }
  v18 = 0;
  v23 = 8;
  v24 = v10;
  v25 = v11 >> 12;
  v19 = (int *)(qword_140E2DA50 + 4LL * v15 * (unsigned int)(unsigned __int16)KeNumberNodes);
  v28 = 4;
  v30 = a2;
  v22 = &v19[v16];
  v26 = 512LL;
  v29 = -1LL;
  MiInitializeDemandCoalesceContext((char *)v34, 512LL, v11 >> 21, v13);
  v31 = v34;
  v33 = a1;
  while ( 1 )
  {
    MiAllocateLargeZeroPages(&v23);
    v20 = v25 - v32;
    if ( v25 == v32 )
    {
      break;
    }
    if ( ++v19 == v22 )
    {
      goto LABEL_18;
    }
    v27 = *v19;
  }
  v18 = 1;
LABEL_18:
  if ( v12 )
  {
    if ( v20 )
    {
      MiReturnSystemCharges(v10, v25 - v32, v25 - v32, *(_DWORD *)(a1 + 120));
      *(_QWORD *)(a1 + 104) -= v20;
    }
  }
  return v18 == 0 ? 0xC0000017 : 0;
}
