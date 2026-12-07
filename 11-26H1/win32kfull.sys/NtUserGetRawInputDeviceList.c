/*
 * XREFs of NtUserGetRawInputDeviceList
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

ULONG NtUserGetRawInputDeviceList(
        PRAWINPUTDEVICELIST RawInputDeviceList,
        PULONG RawInputDeviceCount,
        ULONG RawInputDeviceSize)
{
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 i; // rax
  ULONG v19; // edi
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 j; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  _BYTE v29[8]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v30; // [rsp+50h] [rbp-28h]
  unsigned __int64 *v32; // [rsp+98h] [rbp+20h] BYREF

  v5 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v32, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v29, v6, v7, v8);
  if ( RawInputDeviceSize == 16 )
  {
    UserSessionState = W32GetUserSessionState(v10, v9, v11);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
    v32 = Lock;
    W32AcquirePushLockSharedEx(Lock, 0);
    v17 = W32GetUserSessionState(v15, v14, v16);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v17 + 17880)); i; i = *(_QWORD *)(i + 56) )
    {
      ++v5;
    }
    if ( RawInputDeviceList )
    {
      v19 = 0;
      if ( (unsigned int)RtlReadULongFromUser(RawInputDeviceCount) < v5 )
      {
        RtlWriteULongToUser(RawInputDeviceCount, v5);
        v19 = -1;
        UserSetLastError(122);
      }
      else
      {
        ProbeForWrite(RawInputDeviceList, 16LL * v5, 8u);
        v23 = W32GetUserSessionState(v21, v20, v22);
        for ( j = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v23 + 17880)); j; j = *(_QWORD *)(j + 56) )
        {
          v25 = v19;
          RawInputDeviceList[v25].hDevice = *(HANDLE *)j;
          RawInputDeviceList[v25].dwType = *(_DWORD *)(j + 48);
          if ( ++v19 >= v5 )
          {
            break;
          }
        }
      }
    }
    else
    {
      RtlWriteULongToUser(RawInputDeviceCount, v5);
      v19 = 0;
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  }
  else
  {
    v19 = -1;
    UserSetLastError(87);
  }
  if ( v29[0] )
  {
    v27 = v30;
    --*(_DWORD *)(v30 + 28);
  }
  UserSessionSwitchLeaveCrit(v27, v26);
  return v19;
}
