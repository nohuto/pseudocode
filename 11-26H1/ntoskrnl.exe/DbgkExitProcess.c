/*
 * XREFs of DbgkExitProcess
 * Callers:
 *     PspExitThread
 * Callees:
 *     DbgkpSendApiMessage
 *     memset_0
 */

__int64 __fastcall DbgkExitProcess(int a1)
{
  struct _KTHREAD *CurrentThread; // rcx
  __int64 result; // rax
  int v4; // edx
  _KPROCESS *Process; // rcx
  _OWORD v6[2]; // [rsp+20h] [rbp-118h] BYREF
  __int128 v7; // [rsp+40h] [rbp-F8h]
  int v8; // [rsp+50h] [rbp-E8h]
  _BYTE v9[228]; // [rsp+54h] [rbp-E4h] BYREF

  memset_0(v9, 0, 0xDCuLL);
  CurrentThread = KeGetCurrentThread();
  result = (__int64)CurrentThread;
  v4 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 2);
  if ( (v4 & 4) == 0 )
  {
    Process = CurrentThread->ApcState.Process;
    if ( Process[1].UserTime )
    {
      if ( (v4 & 2) != 0 )
      {
        Process[3].ReadyListHead.Flink = *(struct _LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
        v6[0] = 0x80034000CuLL;
        v7 = 0LL;
        DWORD2(v7) = 4;
        v6[1] = 0LL;
        v8 = a1;
        return DbgkpSendApiMessage(Process, 0, (__int64)v6);
      }
    }
  }
  return result;
}
