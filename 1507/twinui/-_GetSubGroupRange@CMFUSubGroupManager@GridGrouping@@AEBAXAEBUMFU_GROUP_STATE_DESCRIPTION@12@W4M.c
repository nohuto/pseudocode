/*
 * XREFs of ?_GetSubGroupRange@CMFUSubGroupManager@GridGrouping@@AEBAXAEBUMFU_GROUP_STATE_DESCRIPTION@12@W4MFU_GROUPS_TYPE@2@PEA_K2@Z @ 0x1802C030C
 * Callers:
 *     ?_GetSubGroupRange@CMFUSubGroupManager@GridGrouping@@AEBAXAEBUMFU_GROUP_STATE_DESCRIPTION@12@W4MFU_GROUPS_TYPE@2@PEA_K2@Z @ 0x1802C030C (-_GetSubGroupRange@CMFUSubGroupManager@GridGrouping@@AEBAXAEBUMFU_GROUP_STATE_DESCRIPTION@12@W4M.c)
 *     ?_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ @ 0x1802C0620 (-_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ.c)
 * Callees:
 *     ?_GetSubGroupRange@CMFUSubGroupManager@GridGrouping@@AEBAXAEBUMFU_GROUP_STATE_DESCRIPTION@12@W4MFU_GROUPS_TYPE@2@PEA_K2@Z @ 0x1802C030C (-_GetSubGroupRange@CMFUSubGroupManager@GridGrouping@@AEBAXAEBUMFU_GROUP_STATE_DESCRIPTION@12@W4M.c)
 */

void __fastcall GridGrouping::CMFUSubGroupManager::_GetSubGroupRange(
        __int64 a1,
        __int64 a2,
        int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  int v8; // r8d
  int v9; // r8d
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-10h] BYREF

  if ( !a3 )
  {
    *a4 = 0LL;
    v13 = *(_QWORD *)(a1 + 96);
    goto LABEL_15;
  }
  v8 = a3 - 1;
  if ( !v8 )
  {
    if ( *(_BYTE *)(a2 + 28) )
      v14 = MulDiv(*(_DWORD *)(a1 + 96), *(_DWORD *)(a2 + 12), 100);
    else
      v14 = *(_DWORD *)(a2 + 12);
    *a4 = 0LL;
    v13 = v14;
    goto LABEL_15;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    GridGrouping::CMFUSubGroupManager::_GetSubGroupRange(a1, a2, 1LL, v17, &v15);
    GridGrouping::CMFUSubGroupManager::_GetSubGroupRange(a1, a2, 3LL, &v16, v18);
    v13 = v16;
    *a4 = v15 + 1;
LABEL_15:
    v12 = v13 - 1;
    goto LABEL_16;
  }
  if ( v9 != 1 )
    return;
  if ( *(_BYTE *)(a2 + 28) )
    v10 = MulDiv(*(_DWORD *)(a1 + 96), *(_DWORD *)(a2 + 20), 100);
  else
    v10 = *(_DWORD *)(a2 + 20);
  v11 = *(_QWORD *)(a1 + 96);
  *a4 = v11 - v10;
  v12 = v11 - 1;
LABEL_16:
  *a5 = v12;
}
