/*
 * XREFs of CmpDoQueryKeyName
 * Callers:
 *     CmpQueryKeyName
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacks
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpGetThreadInfo
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmPostCallbackNotification
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmVirtualKCBToRealPath
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegionThread
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlFreeAnsiString
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall CmpDoQueryKeyName(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, char a6)
{
  _QWORD *p_UnicodeString; // r13
  char v10; // r14
  char v11; // r12
  struct _KTHREAD *CurrentThread; // rcx
  _KAFFINITY_EX *UserAffinity; // rax
  struct _KTHREAD *v14; // rax
  __int64 v15; // r8
  int v16; // eax
  signed int v17; // ebx
  char v18; // si
  __int64 v19; // rax
  __int64 v20; // r8
  volatile void *v21; // r10
  unsigned int v22; // r9d
  volatile void *v23; // rcx
  _WORD *v24; // rcx
  char *v25; // rcx
  unsigned int v28; // [rsp+34h] [rbp-134h]
  char *Entry; // [rsp+38h] [rbp-130h]
  __int128 v30; // [rsp+50h] [rbp-118h]
  __int128 v31; // [rsp+60h] [rbp-108h] BYREF
  PVOID v32; // [rsp+70h] [rbp-F8h]
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v34; // [rsp+88h] [rbp-E0h] BYREF
  unsigned __int64 v35; // [rsp+98h] [rbp-D0h]
  __int128 v36; // [rsp+A0h] [rbp-C8h]
  __int64 v37; // [rsp+B0h] [rbp-B8h]
  __int128 v38; // [rsp+B8h] [rbp-B0h] BYREF
  __int128 v39; // [rsp+C8h] [rbp-A0h]
  __int128 v40; // [rsp+D8h] [rbp-90h]
  __int64 v41; // [rsp+E8h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-78h] BYREF

  v37 = a1;
  *(_QWORD *)&v36 = a5;
  v34 = 0LL;
  v35 = 0LL;
  UnicodeString = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v31 = 0LL;
  DWORD1(v30) = 0;
  p_UnicodeString = 0LL;
  v10 = 0;
  v11 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  CurrentThread = KeGetCurrentThread();
  UserAffinity = CurrentThread[1].UserAffinity;
  if ( UserAffinity )
  {
    v34 = *(_OWORD *)&UserAffinity->Count;
    v35 = UserAffinity->StaticBitmap[1];
  }
  *(_QWORD *)&v34 = UserAffinity;
  CurrentThread[1].UserAffinity = (_KAFFINITY_EX *)&v34;
  *((_QWORD *)&v31 + 1) = &v31;
  *(_QWORD *)&v31 = &v31;
  v14 = KeGetCurrentThread();
  --v14->KernelApcDisable;
  if ( !CmpCallBackCount || LODWORD(CmpGetThreadInfo()->StaticBitmap[1]) )
  {
LABEL_7:
    CmpAttachToRegistryProcess(&ApcState);
    v18 = 1;
    CmpLockRegistry();
    v19 = *(_QWORD *)(a1 + 8);
    Entry = (char *)v19;
    if ( (v19 & 1) != 0 )
    {
      Entry = (char *)(v19 ^ 1);
      v32 = (PVOID)(v19 ^ 1);
    }
    else
    {
      v32 = *(PVOID *)(a1 + 8);
      if ( (*(_BYTE *)(a1 + 48) & 2) == 0 )
      {
        CmpLockKcbShared(v19);
        v10 = 1;
      }
    }
    v17 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( v17 >= 0 )
    {
      if ( CmpVEEnabled && (*((_DWORD *)Entry + 46) & 0x1000000) != 0 )
      {
        if ( (int)CmVirtualKCBToRealPath((__int64)Entry, &UnicodeString) >= 0 )
        {
          p_UnicodeString = &UnicodeString;
        }
      }
      else
      {
        p_UnicodeString = (_QWORD *)CmpConstructName((__int64)Entry);
      }
      if ( !p_UnicodeString )
      {
        v17 = -1073741670;
        v25 = Entry;
        goto LABEL_30;
      }
      if ( v10 )
      {
        CmpUnlockKcb(Entry);
        v10 = 0;
      }
      CmpUnlockRegistry();
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      v18 = 0;
      v20 = a4;
      if ( a4 <= 0x10 )
      {
        *(_DWORD *)v36 = *(unsigned __int16 *)p_UnicodeString + 18;
        v17 = -1073741820;
      }
      else
      {
        v21 = (volatile void *)p_UnicodeString[1];
        v22 = *(unsigned __int16 *)p_UnicodeString;
        v28 = v22;
        *(_DWORD *)v36 = v22 + 18;
        if ( v22 + 2 <= (unsigned __int64)(v20 - 16) )
        {
          v17 = 0;
LABEL_20:
          v23 = (volatile void *)(a3 + 16);
          if ( a6 )
          {
            RtlCopyToUser(v23, v21, v22);
          }
          else
          {
            RtlCopyVolatileMemory(v23, v21, v22);
          }
          v24 = (_WORD *)(a3 + 2 * (((unsigned __int64)v28 >> 1) + 8));
          if ( a6 )
          {
            RtlWriteUShortToUser(v24, 0);
          }
          else
          {
            *v24 = 0;
          }
          LOWORD(v30) = v28;
          WORD1(v30) = v28;
          *((_QWORD *)&v30 + 1) = a3 + 16;
          v36 = v30;
          if ( a6 )
          {
            RtlWriteULongToUser((_DWORD *)a3, v30);
            RtlWriteULong64ToUser((_QWORD *)(a3 + 8), a3 + 16);
          }
          else
          {
            *(_DWORD *)a3 = v30;
            *(_QWORD *)(a3 + 8) = a3 + 16;
          }
          v25 = Entry;
          goto LABEL_30;
        }
        v17 = -1073741820;
        if ( (unsigned int)(v20 - 16) >= 2 )
        {
          v22 = v20 - 18;
          v28 = v20 - 18;
          goto LABEL_20;
        }
      }
    }
    v25 = Entry;
    goto LABEL_30;
  }
  *(_QWORD *)&v38 = a1;
  *((_QWORD *)&v38 + 1) = a3;
  LODWORD(v39) = a4;
  *((_QWORD *)&v39 + 1) = a5;
  v16 = CmpCallCallBacks(47, (__int64 *)&v38, v15, 48, a1, (__int64)&v31);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v11 = 1;
    goto LABEL_7;
  }
  v25 = 0LL;
  v18 = 0;
  if ( v16 == -1073740541 )
  {
    v17 = 0;
  }
LABEL_30:
  if ( v10 )
  {
    CmpUnlockKcb(v25);
  }
  if ( v18 )
  {
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( v11 )
  {
    CmPostCallbackNotification(48, a1, v17, (__int64)&v38, &v31);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  else if ( p_UnicodeString )
  {
    ExFreePoolWithTag(p_UnicodeString, 'bNMC');
  }
  KeGetCurrentThread()[1].UserAffinity = (_KAFFINITY_EX *)v34;
  return (unsigned int)v17;
}
