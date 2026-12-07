/*
 * XREFs of CmEnumerateValueKey
 * Callers:
 *     CmEnumerateValueKeyCallout
 * Callees:
 *     __security_check_cookie
 *     CmEnumerateValueFromLayeredKey
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyValueData
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmEnumerateValueKey(__int64 *a1, unsigned int a2, int a3, _DWORD *a4, unsigned int a5, int *a6)
{
  __int64 v9; // rbp
  __int64 v10; // rbx
  int KeyValueData; // edi
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // edx
  ULONG_PTR v15; // rcx
  unsigned __int64 CellFlat; // rax
  ULONG_PTR v17; // rcx
  unsigned int v18; // edi
  unsigned __int64 v19; // rsi
  __int64 CellPaged; // rax
  __int64 v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // rcx
  char *v25; // r13
  __int64 v26; // [rsp+40h] [rbp-88h] BYREF
  __int64 v27; // [rsp+48h] [rbp-80h] BYREF
  char *v28; // [rsp+50h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-70h] BYREF

  v27 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v9 = a2;
  HvpGetCellContextInitialize((__int64)&v27);
  HvpGetCellContextInitialize((__int64)&v26);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v10 = a1[1];
  if ( *(_WORD *)(v10 + 66) )
  {
    KeyValueData = CmEnumerateValueFromLayeredKey((__int64)a1, v9, a3, (size_t)a4, a5, (__int64)a6);
    goto LABEL_18;
  }
  CmpLockKcbShared(a1[1]);
  KeyValueData = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
  if ( KeyValueData >= 0 )
  {
    if ( !a1[7] && !a1[8] )
    {
      goto LABEL_5;
    }
    KeyValueData = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v28);
    if ( KeyValueData >= 0 )
    {
      v25 = v28;
      KeyValueData = CmpPerformKeyBodyDeletionCheck((__int64)a1, (__int64)v28);
      if ( KeyValueData >= 0 )
      {
        if ( v25 && v25 == *(char **)(v10 + 288) )
        {
          v12 = 280LL;
          v13 = 284LL;
LABEL_6:
          if ( (unsigned int)v9 >= *(_DWORD *)(v12 + v10) )
          {
            KeyValueData = -2147483622;
          }
          else
          {
            v14 = *(_DWORD *)(v13 + v10);
            v15 = *(_QWORD *)(v10 + 32);
            if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(v15, v14, (unsigned int *)&v27);
            }
            else
            {
              CellFlat = HvpGetCellPaged(v15, v14, &v27);
            }
            v17 = *(_QWORD *)(v10 + 32);
            v18 = *(_DWORD *)(CellFlat + 4 * v9);
            v19 = CellFlat;
            if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
            {
              CellPaged = HvpGetCellFlat(v17, v18, (unsigned int *)&v26);
            }
            else
            {
              CellPaged = HvpGetCellPaged(v17, v18, &v26);
            }
            v21 = CellPaged;
            KeyValueData = CmpQueryKeyValueData(v10, v18, CellPaged, a3, a4, a5, a6);
            if ( v21 )
            {
              v22 = *(_QWORD *)(v10 + 32);
              if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v22, (__int64)&v26);
              }
              else
              {
                HvpReleaseCellPaged(v22, (unsigned int *)&v26);
              }
            }
            if ( v19 )
            {
              v23 = *(_QWORD *)(v10 + 32);
              if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v23, (__int64)&v27);
              }
              else
              {
                HvpReleaseCellPaged(v23, (unsigned int *)&v27);
              }
            }
          }
          goto LABEL_17;
        }
LABEL_5:
        v12 = 96LL;
        v13 = 100LL;
        goto LABEL_6;
      }
    }
  }
LABEL_17:
  CmpUnlockKcb((char *)v10);
LABEL_18:
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)KeyValueData;
}
