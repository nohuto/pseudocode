/*
 * XREFs of ?SmStAllocateVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 * Callers:
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 * Callees:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     SmKmStoreHelperSendCommand
 *     SmKmStoreHelperWaitForCommand
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStAllocateVirtualRegion(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  __int64 v4; // rsi
  __int64 v5; // r15
  int v6; // eax
  int v7; // ebx
  LARGE_INTEGER v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  bool v12; // zf
  __int64 v13; // rax
  _QWORD v15[3]; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+3Ch] [rbp-2Ch]
  __int128 v18; // [rsp+40h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-18h]
  LARGE_INTEGER v20; // [rsp+A0h] [rbp+38h] BYREF

  v2 = *(_QWORD *)(a1 + 2648);
  v4 = a2;
  if ( *(_QWORD *)(v2 + 8LL * a2) )
  {
    return 0;
  }
  v5 = a1 + 2664;
  v15[1] = *(unsigned int *)(a1 + 2640);
  v16 = *(_DWORD *)(a1 + 3212);
  v6 = (*(unsigned __int8 *)(a1 + 2469) >> 6) & 1;
  v15[0] = 0LL;
  v17 = v6;
  v15[2] = *(_QWORD *)(a1 + 3200);
  v18 = 0LL;
  v19 = 0LL;
  v20.QuadPart = 0LL;
  v7 = SmKmStoreHelperSendCommand(a1 + 2664, 2, (__int64)v15, 0);
  if ( v7 != -1073741650 )
  {
    v8.QuadPart = -1000000LL;
    if ( *(_BYTE *)(a1 + 2470) > 1u )
    {
      v8.QuadPart = -5000000LL;
    }
    v20 = v8;
    SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(a1);
    v7 = SmKmStoreHelperWaitForCommand(v5, (__int64)v15, &v20, 1);
    SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(a1, v9, v10, v11);
  }
  if ( v7 >= 0 )
  {
    v7 = v19;
    if ( (int)v19 >= 0 )
    {
      v12 = (BYTE8(v18) & 1) == 0;
      v13 = v18;
      *(_QWORD *)(v2 + 8 * v4) = v18;
      if ( !v12 )
      {
        *(_QWORD *)(v2 + 8 * v4) = v13 | 0x8000000000000000uLL;
      }
      return 0;
    }
  }
  return (unsigned int)v7;
}
