/*
 * XREFs of DbgkpSendApiMessageLpc
 * Callers:
 *     DbgkForwardException
 * Callees:
 *     __security_check_cookie
 *     DbgkpResumeProcess
 *     DbgkpSuspendProcess
 *     LpcSendWaitReceivePort
 */

__int64 __fastcall DbgkpSendApiMessageLpc(ULONG_PTR a1, void *a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rax
  char v4; // si
  _KPROCESS *Process; // rbp
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  char *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v20; // [rsp+30h] [rbp-2E8h] BYREF
  char v21[688]; // [rsp+40h] [rbp-2D8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = a3;
  Process = CurrentThread->ApcState.Process;
  if ( a3 )
  {
    v4 = DbgkpSuspendProcess(&CurrentThread->ApcState.Process->Header.LockNV);
  }
  *(_DWORD *)(a1 + 44) = 259;
  v8 = LpcSendWaitReceivePort(a2, 0x20000, a1, v21, &v20, 0LL, 688LL);
  v9 = v8;
  if ( v8 == 192 )
  {
    v9 = -1073741749;
  }
  else if ( v8 >= 0 )
  {
    v10 = 2LL;
    v11 = v21;
    do
    {
      v12 = *((_OWORD *)v11 + 1);
      *(_OWORD *)a1 = *(_OWORD *)v11;
      v13 = *((_OWORD *)v11 + 2);
      *(_OWORD *)(a1 + 16) = v12;
      v14 = *((_OWORD *)v11 + 3);
      *(_OWORD *)(a1 + 32) = v13;
      v15 = *((_OWORD *)v11 + 4);
      *(_OWORD *)(a1 + 48) = v14;
      v16 = *((_OWORD *)v11 + 5);
      *(_OWORD *)(a1 + 64) = v15;
      v17 = *((_OWORD *)v11 + 6);
      *(_OWORD *)(a1 + 80) = v16;
      v18 = *((_OWORD *)v11 + 7);
      v11 += 128;
      *(_OWORD *)(a1 + 96) = v17;
      *(_OWORD *)(a1 + 112) = v18;
      a1 += 128LL;
      --v10;
    }
    while ( v10 );
    *(_OWORD *)a1 = *(_OWORD *)v11;
  }
  if ( v4 )
  {
    DbgkpResumeProcess(Process);
  }
  return v9;
}
