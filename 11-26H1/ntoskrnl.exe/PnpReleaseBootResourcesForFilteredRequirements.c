/*
 * XREFs of PnpReleaseBootResourcesForFilteredRequirements
 * Callers:
 *     IopReleaseFilteredBootResources
 * Callees:
 *     ExFreePoolWithTag
 *     IopCallArbiter
 *     IopFreeReqList
 *     IopResourceRequirementsListToReqList
 *     memset_0
 *     PnpCmResourcesToIoResources
 */

__int64 __fastcall PnpReleaseBootResourcesForFilteredRequirements(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rsi
  unsigned int *v5; // rdx
  void *v6; // rdi
  int v7; // ebx
  _DWORD *v9; // rax
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // r13
  __int64 v14; // rsi
  unsigned int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 **v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // [rsp+30h] [rbp-79h] BYREF
  __int64 *v23; // [rsp+38h] [rbp-71h]
  int v24; // [rsp+40h] [rbp-69h]
  __int64 v25; // [rsp+48h] [rbp-61h]
  __int64 v26; // [rsp+50h] [rbp-59h]
  __int64 v27; // [rsp+58h] [rbp-51h]
  __int64 v28; // [rsp+60h] [rbp-49h]
  __int64 v29; // [rsp+78h] [rbp-31h]
  __int64 v30; // [rsp+90h] [rbp-19h] BYREF
  int v31; // [rsp+9Ch] [rbp-Dh]
  _DWORD *v32; // [rsp+A8h] [rbp-1h]
  PVOID P[10]; // [rsp+B0h] [rbp+7h] BYREF

  memset_0(&v22, 0, 0x60uLL);
  memset_0(&v30, 0, 0x40uLL);
  v3 = *a1;
  if ( *a1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
  }
  else
  {
    v4 = 0LL;
  }
  v5 = *(unsigned int **)(v4 + 544);
  if ( !v5 )
  {
    v6 = 0LL;
LABEL_6:
    v7 = -1073741823;
    goto LABEL_7;
  }
  v9 = PnpCmResourcesToIoResources(v2, v5, 1);
  v6 = v9;
  if ( !v9 )
  {
    goto LABEL_6;
  }
  v31 = 4;
  v32 = v9;
  v30 = v3;
  v7 = IopResourceRequirementsListToReqList((__int64)&v30, P);
  if ( v7 >= 0 )
  {
    if ( !P[0] )
    {
LABEL_10:
      ExFreePoolWithTag(v6, 0);
      return (unsigned int)v7;
    }
    v10 = *((_QWORD *)P[0] + 5);
    v7 = 0;
    v11 = a1[4];
    v12 = 0LL;
    v13 = **(_QWORD **)(v11 + 16);
    v24 = 0;
    v25 = 0LL;
    v26 = *(_QWORD *)(v4 + 32);
    v27 = 4LL;
    v28 = 0LL;
    v29 = 0LL;
    while ( (unsigned int)v12 < *(_DWORD *)(v10 + 20) )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v10 + 8 * v12 + 24) + 288LL);
      if ( v14 )
      {
        v15 = *(_DWORD *)(v13 + 20);
        v16 = 0LL;
        if ( v15 )
        {
          while ( 1 )
          {
            v17 = *(_QWORD *)(*(_QWORD *)(v13 + 8 * v16 + 24) + 288LL);
            if ( v17 )
            {
              if ( *(_BYTE *)(v14 + 16) == *(_BYTE *)(v17 + 16) )
              {
                break;
              }
            }
            v16 = (unsigned int)(v16 + 1);
            if ( (unsigned int)v16 >= v15 )
            {
              goto LABEL_22;
            }
          }
        }
        else
        {
LABEL_22:
          if ( (_DWORD)v16 == v15 )
          {
            v23 = &v22;
            v22 = (__int64)&v22;
            v18 = *(__int64 ***)(v14 + 48);
            if ( *v18 != (__int64 *)(v14 + 40) )
            {
              goto LABEL_29;
            }
            v23 = *(__int64 **)(v14 + 48);
            v22 = v14 + 40;
            *v18 = &v22;
            *(_QWORD *)(v14 + 48) = &v22;
            v19 = IopCallArbiter(v14, 0LL, (__int128 *)(v14 + 40));
            v20 = v22;
            v7 = v19;
            if ( *(__int64 **)(v22 + 8) != &v22 || (v21 = v23, (__int64 *)*v23 != &v22) )
            {
LABEL_29:
              __fastfail(3u);
            }
            *v23 = v22;
            *(_QWORD *)(v20 + 8) = v21;
            if ( v7 < 0 )
            {
              break;
            }
            v7 = IopCallArbiter(v14, 2LL, 0LL);
            if ( v7 < 0 )
            {
              break;
            }
          }
        }
      }
      v12 = (unsigned int)(v12 + 1);
    }
  }
LABEL_7:
  if ( P[0] )
  {
    IopFreeReqList((_QWORD *)P[0]);
  }
  if ( v6 )
  {
    goto LABEL_10;
  }
  return (unsigned int)v7;
}
