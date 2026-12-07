/*
 * XREFs of CmpHiveCachePopulateHiveEntryThread
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpCreateHive
 *     CmpDestroyHive
 *     CmpHiveCacheAcknowledgeOplockBreak
 *     CmpHiveCacheEntryCleanup
 *     CmpHiveCacheEntryLockAcquire
 *     CmpHiveCacheEntryLockRelease
 *     CmpHiveCacheSubscribePnpNotifications
 *     CmpInitializeThreadInfo
 *     CmpOpenHiveFiles
 *     CmpRequestOplockOnHiveFile
 *     CmSiAllocateMemory
 *     CmSiFreeMemory
 *     CmSiSetEvent
 *     CmSiWaitForMultipleEvents
 *     memmove
 *     PsTerminateSystemThread
 *     SetFailureLocation
 */

__int64 __fastcall CmpHiveCachePopulateHiveEntryThread(PPRIVILEGE_SET Privileges)
{
  PPRIVILEGE_SET v1; // r15
  unsigned int Attributes; // r13d
  int PrivilegeCount; // esi
  __int64 v4; // rdi
  __int64 v5; // rbx
  UNICODE_STRING *Luid; // r14
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // r12
  NTSTATUS v11; // esi
  int Hive; // eax
  char v13; // r13
  _DWORD *v14; // r15
  _QWORD *v15; // rbx
  PVOID Memory; // rax
  char v17; // cl
  __int64 v18; // rcx
  NTSTATUS v19; // eax
  __int64 v20; // r8
  int v21; // ebx
  __int64 v22; // rdx
  int v24; // [rsp+20h] [rbp-89h]
  char v25; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v26[7]; // [rsp+71h] [rbp-38h] BYREF
  PPRIVILEGE_SET v27; // [rsp+78h] [rbp-31h]
  PVOID P; // [rsp+80h] [rbp-29h] BYREF
  unsigned int v29; // [rsp+88h] [rbp-21h] BYREF
  int v30; // [rsp+8Ch] [rbp-1Dh]
  unsigned int v31; // [rsp+90h] [rbp-19h]
  struct _KLOCK_ENTRIES *v32; // [rsp+98h] [rbp-11h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+7h]

  v27 = Privileges;
  v29 = 0;
  P = 0LL;
  v1 = Privileges;
  v34 = 0LL;
  v26[0] = 0;
  v33 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v33);
  Attributes = v1->Privilege[0].Attributes;
  PrivilegeCount = v1[1].PrivilegeCount;
  v4 = *(_QWORD *)&v1->PrivilegeCount;
  v5 = *(_QWORD *)&v1[1].Privilege[0].Luid.HighPart;
  Luid = (UNICODE_STRING *)v1->Privilege[0].Luid;
  v25 = **(_BYTE **)&v1[1].Control;
  v31 = Attributes;
  v30 = PrivilegeCount;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 376));
  v32 = v7;
  CmpHiveCacheEntryLockAcquire(v4, v8, v9, v7);
  v10 = 1;
  if ( *(_DWORD *)(v4 + 168) != 1 )
  {
    v11 = STATUS_TOO_LATE;
    SetFailureLocation(v5, 0, 41, -1073741431, 32);
    goto LABEL_31;
  }
  Hive = CmpOpenHiveFiles(
           Luid,
           Attributes,
           PrivilegeCount | 0x10u,
           (int *)&v29,
           &v25,
           (_QWORD *)(v4 + 176),
           0LL,
           (int *)&v32,
           v5);
  v11 = Hive;
  if ( Hive < 0 )
  {
    v24 = 64;
LABEL_5:
    SetFailureLocation(v5, 0, 41, Hive, v24);
    goto LABEL_30;
  }
  Hive = CmpRequestOplockOnHiveFile((HANDLE *)(v4 + 176), v4, v5);
  v11 = Hive;
  if ( Hive != 259 )
  {
    v24 = 80;
    goto LABEL_5;
  }
  Hive = CmpHiveCacheSubscribePnpNotifications((void **)(v4 + 176), v4, v5);
  v11 = Hive;
  if ( Hive < 0 )
  {
    v24 = 96;
    goto LABEL_5;
  }
  Hive = CmpCreateHive(
           (ULONG_PTR *)&P,
           v25 == 0 ? (HANDLE)5 : 0,
           Attributes,
           v29,
           0LL,
           v4 + 176,
           (__int64)Luid,
           v30,
           0LL,
           0LL,
           0LL,
           (__int64)v26,
           v5);
  v11 = Hive;
  if ( Hive < 0 )
  {
    v24 = 112;
    goto LABEL_5;
  }
  v13 = 0;
  v14 = 0LL;
  *((_DWORD *)P + 47) = HIDWORD(v32);
  v15 = P;
  v15[232] = CmSiAllocateMemory(Luid->Length, '69MC');
  if ( *((_QWORD *)P + 232) )
  {
    *((_WORD *)P + 924) = Luid->Length;
    *((_WORD *)P + 925) = Luid->Length;
    memmove(*((void **)P + 232), Luid->Buffer, Luid->Length);
  }
  Memory = CmSiAllocateMemory(Luid->Length, '79MC');
  *(_QWORD *)(v4 + 320) = Memory;
  if ( Memory )
  {
    *(_WORD *)(v4 + 312) = Luid->Length;
    *(_WORD *)(v4 + 314) = Luid->Length;
    memmove(Memory, Luid->Buffer, Luid->Length);
  }
  v17 = v25;
  *(_QWORD *)(v4 + 368) = P;
  P = 0LL;
  *(_DWORD *)(v4 + 328) = v31;
  *(_DWORD *)(v4 + 332) = v30;
  *(_DWORD *)(v4 + 168) = 2;
  *(_BYTE *)(v4 + 380) = v26[0];
  **(_BYTE **)&v27[1].Control = v17;
  CmSiSetEvent(v4 + 272);
  CmpHiveCacheEntryLockRelease(v4);
  v10 = 0;
  v19 = CmSiWaitForMultipleEvents(v18, v4 + 208);
  v21 = v19;
  v22 = (unsigned int)v19;
  if ( !v19
    || (v22 = (unsigned int)(v19 - 1), v19 == STATUS_WAIT_1)
    || (v22 = (unsigned int)(v19 - 2), v19 == STATUS_WAIT_2) )
  {
    v13 = 1;
    v14 = (_DWORD *)(v4 + 56LL * v19);
LABEL_23:
    if ( *v14 == 534 )
    {
      SetFailureLocation(0LL, 0, 41, 534, 128);
    }
    else
    {
      CmpHiveCacheEntryLockAcquire(v4, v22, v20, (struct _KLOCK_ENTRIES *)0x216);
      if ( *(_DWORD *)(v4 + 168) == 2 )
      {
        *(_DWORD *)(v4 + 168) = 3;
        CmpHiveCacheEntryLockRelease(v4);
        if ( v13 )
        {
          v11 = CmpHiveCacheAcknowledgeOplockBreak((_QWORD *)v4, v21);
        }
        CmpHiveCacheEntryCleanup(v4, 4);
      }
      else
      {
        v10 = 1;
        SetFailureLocation(0LL, 0, 41, -1073741431, 144);
      }
    }
    goto LABEL_30;
  }
  if ( v19 != STATUS_WAIT_3 )
  {
    goto LABEL_23;
  }
  v11 = 0;
LABEL_30:
  v1 = v27;
LABEL_31:
  if ( P )
  {
    CmpDestroyHive((char *)P);
  }
  if ( v11 < 0 )
  {
    *(_DWORD *)(v4 + 168) = 3;
    CmSiSetEvent(v4 + 272);
  }
  if ( v10 )
  {
    CmpHiveCacheEntryLockRelease(v4);
  }
  if ( v11 < 0 )
  {
    CmpHiveCacheEntryCleanup(v4, 1);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 376));
  CmSiSetEvent(v4 + 288);
  CmSiFreeMemory(v1);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v33);
  PsTerminateSystemThread(v11);
  return 0LL;
}
