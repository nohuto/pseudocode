/*
 * XREFs of ?Register@StateLock@@SAJPEAX@Z @ 0x180005944
 * Callers:
 *     RegisterStateLock @ 0x180005900 (RegisterStateLock.c)
 * Callees:
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     CreateFileW @ 0x180023690 (CreateFileW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18003DEE8 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall StateLock::Register(StateSpace *a1)
{
  DWORD LastError; // ebx
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+58h] [rbp+10h] BYREF

  lpFileName = 0LL;
  LastError = StateLock::BuildFilename(a1, (unsigned __int16 **)&lpFileName);
  if ( !LastError )
  {
    FileW = CreateFileW(lpFileName, 0x40000000u, 0, 0LL, 2u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
      LastError = GetLastError();
    else
      CloseHandle(FileW);
  }
  AutoPtrRtlHeapDeallocate<unsigned short>(lpFileName);
  return LastError;
}
