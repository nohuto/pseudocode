/*
 * XREFs of CmpResolveHiveLoadConflict
 * Callers:
 *     CmLoadKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpInitializeParseContext
 *     CmpIsHiveAlreadyLoaded
 *     CmpIsKeyDeletedForKeyBody
 *     CmpJoinClassOfTrust
 *     CmpLockKcbExclusive
 *     CmpLockRegistryFreezeAware
 *     CmpPerformTrustClassAccessCheck
 *     CmpRecordUnloadEventForHive
 *     CmpReferenceKeyControlBlock
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     LOCK_HIVE_LOAD
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByNameEx
 *     SetFailureLocation
 *     UNLOCK_HIVE_LOAD
 */

__int64 __fastcall CmpResolveHiveLoadConflict(
        volatile void *a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        void *a5,
        __int64 a6,
        char a7,
        __int64 *a8,
        _QWORD *a9)
{
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  __int64 *v18; // rsi
  unsigned int v19; // ebx
  __int64 v21; // r14
  int v22; // edi
  int v23; // eax
  __int64 v24; // rbx
  PVOID Object; // [rsp+40h] [rbp-238h] BYREF
  __int64 v26; // [rsp+48h] [rbp-230h] BYREF
  __int64 *v27; // [rsp+50h] [rbp-228h]
  _QWORD *v28; // [rsp+58h] [rbp-220h]
  _BYTE v29[464]; // [rsp+60h] [rbp-218h] BYREF

  v27 = a8;
  v28 = a9;
  memset_0(v29, 0, sizeof(v29));
  v26 = 0LL;
  Object = 0LL;
  CmpInitializeParseContext((__int64)v29);
  v13 = ObReferenceObjectByNameEx(a1, 0LL, 131097, (__int64)CmKeyObjectType, 0, (__int64)v29, &Object);
  v18 = (__int64 *)Object;
  if ( v13 < 0 )
  {
    v19 = -1073741275;
    goto LABEL_3;
  }
  v21 = 0LL;
  LOCK_HIVE_LOAD(v15, v14, v16, v17);
  CmpLockRegistryFreezeAware(1);
  if ( !a4 )
  {
    goto LABEL_12;
  }
  if ( !CmpIsKeyDeletedForKeyBody(a4, 0LL) )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 32LL);
    v22 = CmpPerformTrustClassAccessCheck(v21, a7);
    if ( v22 < 0 )
    {
      v23 = 32;
LABEL_23:
      SetFailureLocation(a6, 0, 33, v22, v23);
      if ( v22 == -1073741275 )
      {
        v22 = -1073741823;
      }
      v19 = v22;
      goto LABEL_29;
    }
LABEL_12:
    if ( !CmpIsHiveAlreadyLoaded((__int64)v18, a2, a3, &v26, v27) )
    {
      v19 = -1073741757;
      SetFailureLocation(a6, 0, 33, -1073741757, 48);
      goto LABEL_29;
    }
    v24 = v26;
    if ( (*(_DWORD *)(v26 + 160) & 0x8000) != 0 )
    {
      if ( (a3 & 0x2000) != 0 )
      {
        goto LABEL_18;
      }
    }
    else if ( (a3 & 0x2000) == 0 )
    {
LABEL_18:
      CmpLockKcbExclusive(v18[1]);
      if ( (a3 & 0x800) != 0 )
      {
        CmpReferenceKeyControlBlock(v18[1]);
        *v28 = v18[1];
      }
      if ( !a5 || (v22 = CmpRecordUnloadEventForHive(v24, a5), v22 >= 0) )
      {
        CmpUnlockKcb((char *)v18[1]);
        if ( v21 )
        {
          CmpUnJoinClassOfTrust(v24);
          *(_DWORD *)(v24 + 4120) |= 1u;
          CmpJoinClassOfTrust(v24, v21, a7);
        }
        v19 = 0;
        goto LABEL_29;
      }
      CmpUnlockKcb((char *)v18[1]);
      v23 = 80;
      goto LABEL_23;
    }
    v19 = -1073741757;
    SetFailureLocation(a6, 0, 33, -1073741757, 64);
    goto LABEL_29;
  }
  v19 = -1073741444;
  SetFailureLocation(a6, 0, 33, -1073741444, 16);
LABEL_29:
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
LABEL_3:
  if ( v18 )
  {
    ObfDereferenceObject(v18);
  }
  CmpCleanupParseContext((__int64)v29, 0);
  return v19;
}
