/*
 * XREFs of ?NpStart@NP_CONTEXT@@SAJPEAU1@PEAU_NP_PARAMETERS@1@@Z
 * Callers:
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@K@Z
 * Callees:
 *     ExFreePoolWithTag
 *     SmAllocEx
 */

__int64 __fastcall NP_CONTEXT::NpStart(struct NP_CONTEXT *a1, struct NP_CONTEXT::_NP_PARAMETERS *a2)
{
  PVOID *v4; // r8
  __int64 v5; // r9
  __int128 v6; // xmm1
  __int64 v7; // xmm0_8
  unsigned int v8; // ebx
  PVOID *v9; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r10
  PVOID P[2]; // [rsp+20h] [rbp-10h] BYREF

  P[1] = P;
  P[0] = 0LL;
  while ( 1 )
  {
    v4 = (PVOID *)P[1];
    v5 = *(_QWORD *)P[1];
    if ( *(_QWORD *)P[1] >= (unsigned __int64)*((unsigned int *)a2 + 1) )
    {
      break;
    }
    v11 = SmAllocEx(0x1000uLL, 'pNms', -1);
    if ( !v11 )
    {
      v8 = -1073741670;
      goto LABEL_9;
    }
    *v11 = *(_QWORD *)P[1] + 1LL;
    *(_QWORD *)P[1] = v11;
    P[1] = v11;
  }
  if ( v5 )
  {
    v12 = v5 + **((_QWORD **)a1 + 9);
    *(_QWORD *)P[1] = *((_QWORD *)a1 + 8);
    *((PVOID *)a1 + 8) = P[0];
    if ( *((struct NP_CONTEXT **)a1 + 9) == (struct NP_CONTEXT *)((char *)a1 + 64) )
    {
      *((PVOID *)a1 + 9) = P[1];
    }
    **((_QWORD **)a1 + 9) = v12;
    P[1] = P;
    P[0] = 0LL;
    v4 = P;
  }
  v6 = *((_OWORD *)a2 + 1);
  *(_OWORD *)a1 = *(_OWORD *)a2;
  v7 = *((_QWORD *)a2 + 4);
  *((_OWORD *)a1 + 1) = v6;
  *((_QWORD *)a1 + 4) = v7;
  v8 = 0;
  while ( v4 != P )
  {
    v9 = (PVOID *)P[0];
    P[0] = *(PVOID *)P[0];
    if ( v9 == v4 )
    {
      P[0] = 0LL;
      P[1] = P;
    }
    else
    {
      *v4 = (char *)*v4 - 1;
    }
    ExFreePoolWithTag(v9, 0);
LABEL_9:
    v4 = (PVOID *)P[1];
  }
  return v8;
}
