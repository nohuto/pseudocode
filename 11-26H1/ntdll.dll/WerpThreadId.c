/*
 * XREFs of WerpThreadId
 * Callers:
 *     RtlReportExceptionEx
 *     RtlReportExceptionHelper
 * Callees:
 *     ZwQueryInformationThread
 */

__int64 __fastcall WerpThreadId(void *a1)
{
  NTSTATUS InformationThread; // eax
  unsigned int v2; // edx
  _OWORD ThreadInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(ThreadInformation, 0, 44);
  InformationThread = ZwQueryInformationThread(a1, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  v2 = DWORD2(ThreadInformation[1]);
  if ( InformationThread < 0 )
  {
    return 0;
  }
  return v2;
}
