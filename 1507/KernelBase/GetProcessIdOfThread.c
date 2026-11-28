/*
 * XREFs of GetProcessIdOfThread @ 0x18006EBF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetProcessIdOfThread(HANDLE Thread)
{
  int InformationThread; // eax
  _BYTE ThreadInformation[16]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v4; // [rsp+40h] [rbp-28h]

  InformationThread = NtQueryInformationThread(Thread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  if ( InformationThread >= 0 )
    return v4;
  BaseSetLastNTError(InformationThread);
  return 0;
}
