/*
 * XREFs of NtUserGetPointerDevices
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _GetPointerDeviceInfoProperties
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDevices(unsigned int *a1, volatile void *a2)
{
  unsigned int v4; // r14d
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 i; // r15
  unsigned int ULongFromUser; // eax
  int v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 j; // r15
  _BYTE v24[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v25; // [rsp+50h] [rbp-38h]
  unsigned __int64 *v26; // [rsp+A0h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v26, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v24, v6);
  if ( !a1 )
  {
    v5 = 0;
    UserSetLastError(87);
    goto LABEL_24;
  }
  UserSessionState = W32GetUserSessionState(v8, v7);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
  v26 = Lock;
  W32AcquirePushLockSharedEx(Lock, 0);
  v15 = W32GetUserSessionState(v14, v13);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v15 + 17880)); i; i = *(_QWORD *)(i + 56) )
  {
    if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && (unsigned int)IsPointerDeviceAccessible(*(_QWORD *)(i + 480)) )
    {
      ++v4;
    }
  }
  if ( a2 )
  {
    ULongFromUser = RtlReadULongFromUser(a1);
    if ( ULongFromUser < v4 )
    {
      RtlWriteULongToUser(a1, v4);
      v5 = 0;
      UserSetLastError(122);
      goto LABEL_23;
    }
    if ( !ULongFromUser || !v4 )
    {
      v5 = 0;
      UserSetLastError(15299);
      goto LABEL_23;
    }
    ProbeForWrite(a2, 1080LL * v4, 8u);
    v18 = v4 - 1;
    v21 = W32GetUserSessionState(v20, v19);
    for ( j = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v21 + 17880)); j && v18 >= 0; j = *(_QWORD *)(j + 56) )
    {
      if ( (*(_DWORD *)(j + 184) & 0x80u) != 0 && (unsigned int)IsPointerDeviceAccessible(*(_QWORD *)(j + 480)) )
      {
        GetPointerDeviceInfoProperties((__int64)a2 + 1080 * v18--, *(_QWORD *)(j + 480));
      }
    }
  }
  RtlWriteULongToUser(a1, v4);
LABEL_23:
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
LABEL_24:
  if ( v24[0] )
  {
    --*(_DWORD *)(v25 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v5;
}
