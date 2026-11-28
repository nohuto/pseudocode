/*
 * XREFs of BasepCsvEnableDirectIO @ 0x180096884
 * Callers:
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 * Callees:
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x1800212B0 (WaitForSingleObjectEx.c)
 *     CreateEventA @ 0x180046D80 (CreateEventA.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

int __fastcall BasepCsvEnableDirectIO(HANDLE FileHandle, HANDLE a2)
{
  HANDLE EventA; // rax
  _IO_STATUS_BLOCK ApcContext; // [rsp+50h] [rbp+17h] BYREF
  __int64 v7; // [rsp+60h] [rbp+27h]
  HANDLE hHandle; // [rsp+68h] [rbp+2Fh]
  _DWORD InputBuffer[4]; // [rsp+70h] [rbp+37h] BYREF

  ApcContext.Pointer = 0LL;
  ApcContext.Information = 0LL;
  v7 = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  hHandle = EventA;
  if ( EventA )
  {
    InputBuffer[0] = 3;
    if ( NtFsControlFile(FileHandle, EventA, 0LL, &ApcContext, &ApcContext, 0x902D4u, InputBuffer, 0x10u, 0LL, 0) == 259 )
      WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, 0);
    LODWORD(EventA) = NtFsControlFile(a2, hHandle, 0LL, &ApcContext, &ApcContext, 0x902D4u, InputBuffer, 0x10u, 0LL, 0);
    if ( (_DWORD)EventA == 259 )
      LODWORD(EventA) = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, 0);
    if ( hHandle )
      LODWORD(EventA) = CloseHandle(hHandle);
  }
  return (int)EventA;
}
