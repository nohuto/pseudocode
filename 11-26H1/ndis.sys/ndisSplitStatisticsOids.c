/*
 * XREFs of ?ndisSplitStatisticsOids@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@PEAKK@Z
 * Callers:
 *     ?ndisQueryOidList@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 * Callees:
 *     ndisIsQueryAllStatsOid
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisSplitStatisticsOids(struct _NDIS_USER_OPEN_CONTEXT *a1, unsigned int *a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v4; // r12d
  int v5; // ebx
  unsigned int v7; // r13d
  int v10; // r9d
  int *v11; // rdx
  bool v12; // al
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // r14
  _DWORD *Pool2; // rax
  unsigned int v18; // r8d
  int *v19; // rax
  int v20; // r8d
  unsigned int v21; // r9d
  __int64 v22; // r10
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  int *v28; // rdx
  bool IsQueryAllStatsOid; // al
  __int64 v30; // r8
  int v31; // ecx
  __int64 v32; // rdx

  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = 0;
  v7 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xAu,
      (LPGUID)&WPP_a48ea93cdc4f3f22353657f4d507625f_Traceguids,
      v3);
  }
  v10 = *(_DWORD *)(v3 + 3408) >> 2;
  if ( a3 )
  {
    v28 = (int *)a2;
    do
    {
      IsQueryAllStatsOid = ndisIsQueryAllStatsOid(*v28);
      v31 = v5 + 1;
      v28 = (int *)(v32 + 4);
      if ( !IsQueryAllStatsOid )
      {
        v31 = v5;
      }
      v5 = v31;
    }
    while ( v30 != 1 );
  }
  if ( v10 )
  {
    v11 = *(int **)(v3 + 3400);
    do
    {
      v12 = ndisIsQueryAllStatsOid(*v11);
      v14 = v5 + 1;
      v11 = (int *)(v15 + 4);
      if ( !v12 )
      {
        v14 = v5;
      }
      v5 = v14;
    }
    while ( v13 != 1 );
  }
  v16 = v10 + a3;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 4LL * (unsigned int)(v16 + v5) + 24, 'aoDN');
  *((_QWORD *)a1 + 2) = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = v16;
    v18 = 0;
    *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL) = *((_QWORD *)a1 + 2) + 24LL;
    **((_DWORD **)a1 + 2) = v5;
    for ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 8LL) = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL) + 4 * v16;
          v18 < (unsigned int)v16;
          *(_DWORD *)(v22 + *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL)) = v21 )
    {
      if ( v18 >= a3 )
      {
        v19 = (int *)(*(_QWORD *)(v3 + 3400) + 4LL * (v18 - a3));
      }
      else
      {
        v19 = (int *)a2;
      }
      if ( ndisIsQueryAllStatsOid(*v19) )
      {
        v25 = v4++;
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 8LL) + 4 * v25) = v21;
        if ( v21 > 0x20201 )
        {
          v27 = v21 - 131586;
          if ( (unsigned int)v27 <= 0x1A )
          {
            __asm { jmp     rcx }
          }
        }
        else if ( v21 == 131585 )
        {
          *(_DWORD *)(v3 + 2688) |= 0x20u;
        }
        else
        {
          v26 = v21 - 131329;
          if ( (unsigned int)v26 <= 5 )
          {
            __asm { jmp     rcx }
          }
        }
      }
      v18 = v20 + 1;
      ++a2;
    }
    *(_QWORD *)(*((_QWORD *)a1 + 1) + 1776LL) = *((_QWORD *)a1 + 2);
  }
  else
  {
    v7 = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBu,
      (LPGUID)&WPP_a48ea93cdc4f3f22353657f4d507625f_Traceguids,
      v3,
      v7);
  }
  return v7;
}
