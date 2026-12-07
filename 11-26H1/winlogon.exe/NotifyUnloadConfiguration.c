/*
 * XREFs of NotifyUnloadConfiguration
 * Callers:
 *     ?UnloadNotifyConfig@CGlobalStore@@QEAAXXZ
 *     NotifyLoadConfiguration
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     WaitForAndDeleteTimer
 */

void __fastcall NotifyUnloadConfiguration(void **a1)
{
  char *v1; // rbx
  __int64 *v3; // rdi
  unsigned int i; // esi
  __int64 v5; // r14
  __int64 v6; // rbp
  void *v7; // r15
  HANDLE ProcessHeap; // rax
  SC_HANDLE v9; // rcx
  __int64 v10; // r14
  void *v11; // rcx
  __int64 *v12; // rsi
  unsigned int j; // edi
  __int64 v14; // r14
  void *v15; // r15
  HANDLE v16; // rax
  SC_HANDLE v17; // rcx
  HKEY v18; // rcx

  v1 = (char *)*a1;
  if ( *a1 && *(_DWORD *)v1 == 88 )
  {
    if ( *((_QWORD *)v1 + 10) )
    {
      WaitForAndDeleteTimer((PTP_TIMER *)v1 + 10);
    }
    v3 = (__int64 *)(v1 + 8);
    if ( *((_QWORD *)v1 + 1) )
    {
      for ( i = 0; i < *((_DWORD *)v1 + 1); ++i )
      {
        v5 = *v3;
        v6 = 608LL * i;
        v7 = *(void **)(*v3 + v6 + 576);
        if ( v7 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v7);
          *(_QWORD *)(v5 + v6 + 576) = 0LL;
        }
        v9 = *(SC_HANDLE *)(*v3 + v6 + 584);
        if ( v9 )
        {
          CloseServiceHandle(v9);
        }
        v10 = *v3;
        v11 = *(void **)(*v3 + v6 + 560);
        if ( v11 )
        {
          RpcBindingUnbind(v11);
          RpcBindingFree((RPC_BINDING_HANDLE *)(v6 + v10 + 560));
          *(_QWORD *)(v10 + v6 + 560) = 0LL;
        }
      }
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)v1 + 1);
    }
    v12 = (__int64 *)(v1 + 24);
    if ( *((_QWORD *)v1 + 3) )
    {
      for ( j = 0; j < *((_DWORD *)v1 + 4); ++j )
      {
        v14 = *v12;
        v15 = *(void **)(*v12 + 16LL * j + 8);
        if ( v15 )
        {
          v16 = GetProcessHeap();
          HeapFree(v16, 0, v15);
          *(_QWORD *)(v14 + 16LL * j + 8) = 0LL;
        }
      }
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)v1 + 3);
    }
    v17 = (SC_HANDLE)*((_QWORD *)v1 + 4);
    if ( v17 )
    {
      CloseServiceHandle(v17);
    }
    v18 = (HKEY)*((_QWORD *)v1 + 5);
    if ( v18 )
    {
      RegCloseKey(v18);
    }
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(a1);
  }
}
