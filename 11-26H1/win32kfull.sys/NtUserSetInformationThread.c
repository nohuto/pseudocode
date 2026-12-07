/*
 * XREFs of NtUserSetInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     xxxSetInformationThread
 */

NTSTATUS NtUserSetInformationThread(
        HANDLE ThreadHandle,
        USERTHREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength)
{
  SIZE_T v4; // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  NTSTATUS v15; // ebx
  unsigned int Src[14]; // [rsp+30h] [rbp-38h] BYREF

  v4 = ThreadInformationLength;
  memset(Src, 0, 32);
  EnterCrit(0LL, 0LL);
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v7) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) == v8 || ThreadInformationClass == 1 )
  {
    if ( (unsigned int)v4 > 0x20 )
    {
      v15 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      if ( (_DWORD)v4 )
      {
        ProbeForRead(ThreadInformation, v4, 4u);
        memmove(Src, ThreadInformation, v4);
      }
      v15 = xxxSetInformationThread(ThreadHandle, ThreadInformationClass, Src, v4);
      if ( (_DWORD)v4 )
      {
        ProbeForWrite(ThreadInformation, v4, 4u);
        memmove(ThreadInformation, Src, v4);
      }
    }
  }
  else
  {
    v15 = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v15;
}
