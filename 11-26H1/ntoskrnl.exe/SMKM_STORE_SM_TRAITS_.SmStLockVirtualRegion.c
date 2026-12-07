/*
 * XREFs of ?SmStLockVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KPEAT_SM_VIRTUAL_REGION@@PEAXK@Z
 * Callers:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 * Callees:
 *     ?SmStCheckLockInProgressRegionComplete@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_VIRTUAL_REGION@@K@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     SmLogConsumedPoison
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStLockVirtualRegion(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned __int64 v7; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-40h] BYREF
  __int64 v20; // [rsp+28h] [rbp-38h]
  __int128 v21; // [rsp+30h] [rbp-30h]
  __int128 v22; // [rsp+40h] [rbp-20h]
  __int64 v23; // [rsp+50h] [rbp-10h]

  v7 = a2;
  if ( *a3 < 0 )
  {
    v13 = a4;
    goto LABEL_13;
  }
  v9 = *(_QWORD *)(a1 + 3048);
  if ( v9 && !(unsigned int)SMKM_STORE<SM_TRAITS>::SmStCheckLockInProgressRegionComplete(a1, v9, 0) )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(a1 + 2656);
  v11 = v10 + 8LL * ((a5 >> 8) & 7);
  while ( v11 < v10 + 80 )
  {
    if ( !*(_QWORD *)v11 || !*(_QWORD *)(*(_QWORD *)v11 + 32LL) )
    {
      goto LABEL_10;
    }
    if ( v11 < v10 + 64 )
    {
      v11 = v10 + 64;
    }
    else
    {
      v11 += 8LL;
    }
  }
  v11 = 0LL;
LABEL_10:
  *(_QWORD *)(a1 + 3048) = a3;
  v23 = 0LL;
  v12 = *(unsigned int *)(a1 + 2640);
  v21 = 0LL;
  LODWORD(v21) = (a5 >> 8) & 7;
  v13 = 1LL;
  v20 = v12;
  v19 = a4;
  DWORD1(v21) = (a5 & 1) != 0;
  v22 = 0LL;
  v14 = SMKM_STORE<SM_TRAITS>::SmStHelperSendCommand(a1, 4, (__int64)&v19, (a5 & 0x20) != 0 ? 12 : 4);
  if ( v14 < 0 )
  {
    if ( v14 != -1073741536 )
    {
      *(_QWORD *)(a1 + 3048) = 0LL;
      return 0LL;
    }
    return 3LL;
  }
  else
  {
    v15 = v23;
    *(_QWORD *)(a1 + 3048) = 0LL;
    if ( v15 >= 0 )
    {
      v16 = v22;
      *(_QWORD *)v11 = v22;
      v13 = *(_QWORD *)(v16 + 24);
LABEL_13:
      v17 = *(_QWORD *)(a1 + 3040);
      if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        *(_BYTE *)((v7 >> 3) + *(_QWORD *)(v17 + 16)) &= ~(1 << (v7 & 7));
      }
      if ( (*(_BYTE *)(a1 + 2469) & 0x20) != 0 && *a3 >= 0 )
      {
        v20 = *(unsigned int *)(a1 + 2640);
        v21 = 0LL;
        v23 = 0LL;
        v19 = a4;
        v22 = 0LL;
        SMKM_STORE<SM_TRAITS>::SmStHelperSendCommand(a1, 6, (__int64)&v19, 8);
      }
      return v13;
    }
    if ( v15 == -1073740749 )
    {
      *(_WORD *)a3 |= 0x4000u;
    }
    else
    {
      v13 = 0LL;
      if ( v15 == -1073740574 )
      {
        *(_WORD *)a3 |= 0x4000u;
        SmLogConsumedPoison(*a3, *(unsigned int *)(a1 + 2640), a1 + 72);
        return 4LL;
      }
    }
  }
  return v13;
}
