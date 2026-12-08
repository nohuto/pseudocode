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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 i; // rax
  ULONG v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 j; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  _BYTE v24[8]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v25; // [rsp+50h] [rbp-28h]
  unsigned __int64 *v27; // [rsp+98h] [rbp+20h] BYREF

  v5 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v27, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v24, v6);
  if ( RawInputDeviceSize == 16 )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
    v27 = Lock;
    W32AcquirePushLockSharedEx(Lock, 0);
    v13 = W32GetUserSessionState(v12, v11);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v13 + 17880)); i; i = *(_QWORD *)(i + 56) )
    {
      ++v5;
    }
    if ( RawInputDeviceList )
    {
      v15 = 0;
      if ( (unsigned int)RtlReadULongFromUser(RawInputDeviceCount) < v5 )
      {
        RtlWriteULongToUser(RawInputDeviceCount, v5);
        v15 = -1;
        UserSetLastError(122);
      }
      else
      {
        ProbeForWrite(RawInputDeviceList, 16LL * v5, 8u);
        v18 = W32GetUserSessionState(v17, v16);
        for ( j = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v18 + 17880)); j; j = *(_QWORD *)(j + 56) )
        {
          v20 = v15;
          RawInputDeviceList[v20].hDevice = *(HANDLE *)j;
          RawInputDeviceList[v20].dwType = *(_DWORD *)(j + 48);
          if ( ++v15 >= v5 )
          {
            break;
          }
        }
      }
    }
    else
    {
      RtlWriteULongToUser(RawInputDeviceCount, v5);
      v15 = 0;
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  }
  else
  {
    v15 = -1;
    UserSetLastError(87);
  }
  if ( v24[0] )
  {
    v22 = v25;
    --*(_DWORD *)(v25 + 28);
  }
  UserSessionSwitchLeaveCrit(v22, v21);
  return v15;
}
