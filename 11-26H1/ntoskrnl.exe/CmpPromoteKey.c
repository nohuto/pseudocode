/*
 * XREFs of CmpPromoteKey
 * Callers:
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmpDoParseKey
 *     CmpSetKeySecurity
 *     CmRenameKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpAllocatePool
 *     CmpCleanupKcbStack
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpGetKcbAtLayerHeight
 *     CmpIsKeyStackDeleted
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpPopulateKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpStartKcbStack
 *     CmpUnlockKcbStack
 *     CmSiFreeMemory
 *     HvLockHiveFlusherShared
 *     HvUnlockHiveFlusherShared
 */

__int64 __fastcall CmpPromoteKey(__int64 a1, char a2, char a3)
{
  __int16 v3; // di
  __int64 KcbAtLayerHeight; // r12
  __int16 v5; // dx
  int started; // ebx
  unsigned int v7; // r15d
  struct _PRIVILEGE_SET *Pool; // rax
  struct _PRIVILEGE_SET *v9; // r13
  __int64 v10; // rdi
  __int64 v11; // rsi
  _OWORD *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  _OWORD *v16; // rdi
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  int v22; // eax
  char v24; // r8
  _OWORD *v25; // rax
  _OWORD v26[2]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v27[2]; // [rsp+40h] [rbp-20h] BYREF
  struct _PRIVILEGE_SET *v28; // [rsp+A0h] [rbp+40h]

  v3 = *(_WORD *)(a1 + 2);
  memset(v26, 0, sizeof(v26));
  WORD1(v26[0]) = -1;
  memset(v27, 0, sizeof(v27));
  WORD1(v27[0]) = -1;
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, v3);
  started = CmpStartKcbStack((__int64)v26, v5);
  if ( started >= 0 )
  {
    started = CmpStartKcbStack((__int64)v27, v3);
    if ( started >= 0 )
    {
      v7 = *(unsigned __int16 *)(KcbAtLayerHeight + 12) + 1;
      Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * v7, 0x37364D43u);
      v28 = Pool;
      v9 = Pool;
      if ( !Pool )
      {
        started = -1073741670;
        goto LABEL_16;
      }
      v10 = KcbAtLayerHeight;
      if ( _bittest((const signed __int32 *)(KcbAtLayerHeight + 184), 0x12u) )
      {
        LODWORD(v11) = v7;
      }
      else
      {
        do
        {
          v11 = *(unsigned __int16 *)(v10 + 12);
          *((_QWORD *)&Pool->PrivilegeCount + v11) = v10;
          v10 = *(_QWORD *)(v10 + 72);
        }
        while ( !_bittest((const signed __int32 *)(v10 + 184), 0x12u) );
      }
      v12 = v27;
      CmpPopulateKcbStack((__int64)v27, v10);
      CmpLockKcbStackTopExclusiveRestShared((__int64)v27);
      if ( v10 != KcbAtLayerHeight )
      {
        v16 = v26;
        while ( 1 )
        {
          if ( (unsigned int)v11 >= v7 )
          {
            goto LABEL_14;
          }
          v17 = *((_QWORD *)&v9->PrivilegeCount + (unsigned int)v11);
          CmpPopulateKcbStack((__int64)v16, v17);
          CmpLockKcbStackTopExclusiveRestShared(v18);
          if ( CmpIsKeyStackDeleted((__int64)v16, 0LL) )
          {
            started = -1073741444;
LABEL_29:
            CmpUnlockKcbStack((__int64)v16);
            v9 = v28;
            goto LABEL_22;
          }
          v22 = *(_DWORD *)(v17 + 40);
          if ( v17 == KcbAtLayerHeight )
          {
            if ( v22 != -1 && !a2 )
            {
              goto LABEL_28;
            }
            HvLockHiveFlusherShared(*(_QWORD *)(v17 + 32), v19, v20, v21);
            v24 = a2;
          }
          else
          {
            if ( v22 != -1 )
            {
              goto LABEL_28;
            }
            HvLockHiveFlusherShared(*(_QWORD *)(v17 + 32), v19, v20, v21);
            v24 = 0;
          }
          started = CmpPromoteSingleKeyFromKcbStacks((__int64)v12, (__int64)v16, v24);
          HvUnlockHiveFlusherShared(*(_QWORD *)(v17 + 32));
          if ( started < 0 )
          {
            goto LABEL_29;
          }
LABEL_28:
          CmpUnlockKcbStack((__int64)v12);
          v9 = v28;
          v25 = v16;
          v16 = v12;
          LODWORD(v11) = v11 + 1;
          v12 = v25;
        }
      }
      if ( !a2
        || (HvLockHiveFlusherShared(*(_QWORD *)(v10 + 32), v13, v14, v15),
            started = CmpFullPromoteHiveRootFromKcbStack((__int64)v27),
            HvUnlockHiveFlusherShared(*(_QWORD *)(v10 + 32)),
            started >= 0) )
      {
LABEL_14:
        started = 0;
        if ( a3 )
        {
LABEL_15:
          CmSiFreeMemory(v9);
          goto LABEL_16;
        }
      }
LABEL_22:
      CmpUnlockKcbStack((__int64)v12);
      goto LABEL_15;
    }
  }
LABEL_16:
  CmpCleanupKcbStack((__int64)v26);
  CmpCleanupKcbStack((__int64)v27);
  return (unsigned int)started;
}
