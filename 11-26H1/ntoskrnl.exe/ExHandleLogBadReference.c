/*
 * XREFs of ExHandleLogBadReference
 * Callers:
 *     AlpcpFreeMessageFunction
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     NtAlpcImpersonateClientOfPort
 *     NtClose
 *     NtWriteFile
 *     ObCloseHandle
 *     ObpCloseHandle
 *     ObpReferenceObjectByHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceFileObjectForWrite
 * Callees:
 *     DbgkWerCaptureLiveKernelDump
 *     DbgPrintEx
 *     ExpUpdateDebugInfo
 *     KeRaiseUserException
 */

void __fastcall ExHandleLogBadReference(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter1, char a3)
{
  struct _KTHREAD *BugCheckParameter4; // rbp
  _KPROCESS *Process; // rdx

  if ( (*(_BYTE *)(BugCheckParameter2 + 44) & 2) != 0 )
  {
    BugCheckParameter4 = KeGetCurrentThread();
    if ( *(_QWORD *)(BugCheckParameter2 + 96) )
    {
      ExpUpdateDebugInfo(BugCheckParameter2, (__int64)BugCheckParameter4, BugCheckParameter1, 3);
    }
    if ( a3 == 1 )
    {
      if ( KeGetCurrentThread()->ApcStateIndex != 1
        && BugCheckParameter2 == KeGetCurrentThread()->ApcState.Process[1].KernelTime )
      {
        if ( (NtGlobalFlag & 0x100) != 0 )
        {
          DbgPrintEx(
            0x5Du,
            0,
            "AVRF: Invalid handle %p in process %p \n",
            (const void *)BugCheckParameter1,
            KeGetCurrentThread()->ApcState.Process);
        }
        if ( (*((_DWORD *)&BugCheckParameter4[1].SwapListEntry + 3) & 0x800) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( (Process[1].DirectoryTableBase & 0x200000000000LL) != 0 )
          {
            KeBugCheckEx(
              0x1EDu,
              BugCheckParameter1,
              BugCheckParameter2,
              (ULONG_PTR)Process,
              (ULONG_PTR)BugCheckParameter4);
          }
          DbgkWerCaptureLiveKernelDump(
            (unsigned int)L"BadHandleKmChk",
            492,
            -1073741816,
            (_DWORD)BugCheckParameter4,
            (__int64)Process,
            BugCheckParameter1,
            0LL,
            0LL,
            0);
        }
        KeRaiseUserException(0xC0000008, BugCheckParameter1);
      }
    }
    else if ( (NtGlobalFlag & 0x40000000) != 0 )
    {
      KeBugCheckEx(0x93u, BugCheckParameter1, BugCheckParameter2, 0LL, 1uLL);
    }
  }
}
