/*
 * XREFs of NtReplaceKey
 * Callers:
 *     DifNtReplaceKeyWrapper
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpNameFromAttributes
 *     CmPostCallbackNotificationEx
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmReplaceKey
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtReplaceKey(POBJECT_ATTRIBUTES NewFile, HANDLE TargetHandle, POBJECT_ATTRIBUTES OldFile)
{
  _QWORD *v4; // rdi
  char v7; // r14
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS v9; // ebx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // eax
  char *v16; // rdx
  ULONG v18; // [rsp+20h] [rbp-E0h]
  BOOLEAN UnloadRundown; // [rsp+40h] [rbp-C0h]
  _QWORD *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-98h] BYREF
  PVOID v24[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h]
  __int128 v27; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-50h]
  __int128 v29; // [rsp+C0h] [rbp-40h]
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]
  __int64 *v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]

  v26 = 0LL;
  v22 = 0LL;
  v4 = 0LL;
  v25 = 0LL;
  *(_OWORD *)v24 = 0LL;
  v7 = 0;
  *(_OWORD *)P = 0LL;
  v20 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *((_QWORD *)&v22 + 1) = &v22;
  *(_QWORD *)&v22 = &v22;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v25);
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    v9 = STATUS_TOO_LATE;
    goto LABEL_19;
  }
  v9 = CmCheckNoTxContext();
  if ( v9 < 0 )
  {
    goto LABEL_17;
  }
  if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v9 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_19;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = 1;
  v9 = CmpNameFromAttributes(NewFile, PreviousMode, (UNICODE_STRING *)v24);
  if ( v9 >= 0 )
  {
    v9 = CmpNameFromAttributes(OldFile, PreviousMode, (UNICODE_STRING *)P);
    if ( v9 >= 0 )
    {
      v12 = CmObReferenceObjectByHandle(TargetHandle, 0, v11, PreviousMode, (PVOID *)&v20, 0LL);
      v4 = v20;
      v9 = v12;
      if ( v12 >= 0 )
      {
        if ( (*(_DWORD *)(v20[1] + 8LL) & 0x80u) == 0 )
        {
          if ( !CmpCallBackCount
            || (unsigned int)CmpIsRegistryLockAcquired()
            || (*(_QWORD *)&v27 = v4,
                *((_QWORD *)&v27 + 1) = P,
                *(_QWORD *)&v28 = v24,
                v14 = CmpCallCallBacksEx(45, (__int64 *)&v27, 0LL, 1, 46, 0LL, (__int64)&v22),
                v9 = v14,
                v14 >= 0) )
          {
            v15 = CmReplaceKey(*(_QWORD *)(v4[1] + 32LL), v13, (UNICODE_STRING *)v24, (const void **)P);
            v14 = CmPostCallbackNotificationEx(46, (__int64)v4, v15, (__int64)&v27, 0LL, &v22);
            v9 = v14;
          }
          if ( v14 == -1073740541 )
          {
            v9 = 0;
          }
        }
        else
        {
          v9 = STATUS_ACCESS_DENIED;
        }
      }
LABEL_17:
      if ( v4 )
      {
        ObfDereferenceObject(v4);
      }
    }
  }
LABEL_19:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( v24[1] )
  {
    ExFreePoolWithTag(v24[1], 0);
  }
  if ( v7 )
  {
    KeLeaveCriticalRegion();
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v25);
  if ( v9 >= 0 )
  {
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
    {
      v32 = 8LL;
      v31 = &v21;
      v16 = &byte_140058ABF;
      v18 = 3;
      goto LABEL_34;
    }
  }
  else if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
  {
    LODWORD(v20) = v9;
    v31 = (__int64 *)&v20;
    v16 = byte_140058A83;
    v34 = 8LL;
    v33 = &v21;
    v32 = 4LL;
    v18 = 4;
LABEL_34:
    v21 = 0x1000000LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)v16, 0LL, 0LL, v18, &v30);
  }
  return v9;
}
