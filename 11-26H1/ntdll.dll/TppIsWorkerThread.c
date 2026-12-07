/*
 * XREFs of TppIsWorkerThread
 * Callers:
 *     TpCheckTerminateWorker
 * Callees:
 *     NtClose
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 */

bool __fastcall TppIsWorkerThread(HANDLE SourceHandle)
{
  struct _TEB *v1; // rbx
  bool v2; // bl
  bool v3; // zf
  __int128 v5; // [rsp+40h] [rbp-40h] BYREF
  _OWORD ThreadInformation[3]; // [rsp+50h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+10h] BYREF
  __int64 v8; // [rsp+98h] [rbp+18h] BYREF

  v8 = 0LL;
  Handle = 0LL;
  v5 = 0LL;
  memset(ThreadInformation, 0, 44);
  v1 = NtCurrentTeb();
  if ( !SourceHandle )
  {
    return v1->ThreadPoolData != 0LL;
  }
  if ( ZwDuplicateObject(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         SourceHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &Handle,
         0x818u,
         0,
         0) < 0 )
  {
    return 0;
  }
  if ( ZwQueryInformationThread(Handle, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL) >= 0
    && v1->ClientId.UniqueProcess == *(void **)&ThreadInformation[1] )
  {
    if ( v1->ClientId.UniqueThread == (void *)*((_QWORD *)&ThreadInformation[1] + 1) )
    {
      v3 = v1->ThreadPoolData == 0LL;
LABEL_4:
      v2 = !v3;
      goto LABEL_5;
    }
    *(_QWORD *)&v5 = &v8;
    *((_QWORD *)&v5 + 1) = 0x800001778LL;
    if ( ZwQueryInformationThread(Handle, ThreadTebInformation, &v5, 0x10u, 0LL) >= 0 )
    {
      v3 = v8 == 0;
      goto LABEL_4;
    }
  }
  v2 = 0;
LABEL_5:
  if ( Handle )
  {
    NtClose(Handle);
  }
  return v2;
}
