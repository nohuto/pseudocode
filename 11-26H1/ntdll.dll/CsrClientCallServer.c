/*
 * XREFs of CsrClientCallServer
 * Callers:
 *     CsrpClientConnectToServer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall CsrClientCallServer(char *SendMessageW, __int64 a2, int a3, int a4)
{
  unsigned int v6; // ecx
  __int64 v7; // r8
  int v8; // ecx
  char **v9; // rdx
  char *v10; // rax
  char **v11; // r9
  NTSTATUS v12; // r8d
  __int64 v13; // r9
  char **v14; // rdx
  int i; // ecx
  char *v16; // rax
  char **v17; // r10
  char *v18; // rax
  int v20; // eax
  ULONG_PTR BufferLength[3]; // [rsp+40h] [rbp-18h] BYREF

  BufferLength[0] = 0LL;
  if ( LdrpIsSecureProcess )
  {
    return 3221225659LL;
  }
  v6 = a3 & 0xEFFFFFFF;
  if ( a4 < 0 )
  {
    a4 = -a4;
    *((_WORD *)SendMessageW + 2) = 0;
  }
  else
  {
    *((_DWORD *)SendMessageW + 1) = 0;
  }
  *((_QWORD *)SendMessageW + 5) = 0LL;
  *((_DWORD *)SendMessageW + 12) = v6;
  *(_DWORD *)SendMessageW = (a4 | (a4 << 16)) + 4194328;
  if ( (NtCurrentPeb()->BitField & 2) != 0
    && (HIWORD(v6) == 2 || (a3 & 0x10000000) != 0 && (NtCurrentPeb()->BitField & 0x40) == 0) )
  {
    *((_DWORD *)SendMessageW + 13) = -1073741790;
    return 3221225506LL;
  }
  else
  {
    if ( CsrClientProcess )
    {
      if ( a2 )
      {
        v7 = CsrPortMemoryRemoteDelta;
        *((_QWORD *)SendMessageW + 5) = CsrPortMemoryRemoteDelta + a2;
        v8 = *(_DWORD *)(a2 + 16);
        *(_QWORD *)(a2 + 24) = 0LL;
        v9 = (char **)(a2 + 32);
        while ( v8 )
        {
          v10 = *v9;
          v11 = v9++;
          --v8;
          if ( v10 )
          {
            *(_QWORD *)v10 += v7;
            *v11 = (char *)(v10 - SendMessageW);
          }
        }
      }
      BufferLength[0] = 952LL;
      v12 = ZwAlpcSendWaitReceivePort(
              CsrPortHandle,
              0x20000u,
              (PPORT_MESSAGE)SendMessageW,
              0LL,
              (PPORT_MESSAGE)SendMessageW,
              BufferLength,
              0LL,
              0LL);
      if ( a2 )
      {
        v13 = CsrPortMemoryRemoteDelta;
        v14 = (char **)(a2 + 32);
        *((_QWORD *)SendMessageW + 5) -= CsrPortMemoryRemoteDelta;
        for ( i = *(_DWORD *)(a2 + 16); i; --i )
        {
          v16 = *v14;
          v17 = v14++;
          if ( v16 )
          {
            v18 = &v16[(_QWORD)SendMessageW];
            *v17 = v18;
            *(_QWORD *)v18 -= v13;
          }
        }
      }
      if ( v12 < 0 )
      {
        *((_DWORD *)SendMessageW + 13) = v12;
      }
    }
    else
    {
      *(_CLIENT_ID *)(SendMessageW + 8) = NtCurrentTeb()->ClientId;
      v20 = ((__int64 (__fastcall *)(char *, char *))CsrServerApiRoutine)(SendMessageW, SendMessageW);
      if ( v20 < 0 )
      {
        *((_DWORD *)SendMessageW + 13) = v20;
      }
    }
    return *((unsigned int *)SendMessageW + 13);
  }
}
