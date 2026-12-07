/*
 * XREFs of TppCritResetThread
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     NtClose
 *     NtSetInformationObject
 *     NtSetInformationThread
 */

NTSTATUS __fastcall TppCritResetThread(void *a1)
{
  NTSTATUS result; // eax
  HANDLE ThreadInformation; // [rsp+30h] [rbp+10h] BYREF
  __int16 ObjectInformation; // [rsp+38h] [rbp+18h] BYREF
  int v4; // [rsp+40h] [rbp+20h] BYREF

  if ( a1 )
  {
    ThreadInformation = a1;
    v4 = 0;
    ObjectInformation = 0;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    v4 = 0;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadBreakOnTermination, &v4, 4u);
    ObjectInformation = 0;
    NtSetInformationObject(ThreadInformation, ObjectHandleFlagInformation, &ObjectInformation, 2u);
    NtClose(ThreadInformation);
    ThreadInformation = 0LL;
    return NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  return result;
}
