/*
 * XREFs of NotifyUnloadConfiguration @ 0x14000C5A0
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000AB70 (NotifyLoadConfiguration.c)
 *     ?UnloadNotifyConfig@CGlobalStore@@QEAAXXZ @ 0x140065054 (-UnloadNotifyConfig@CGlobalStore@@QEAAXXZ.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000C744 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     WaitForAndDeleteTimer @ 0x140042B00 (WaitForAndDeleteTimer.c)
 */

void __fastcall NotifyUnloadConfiguration(__int64 *a1)
{
  __int64 v1; // rbx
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

  v1 = *a1;
  if ( *a1 && *(_DWORD *)v1 == 88 )
  {
    if ( *(_QWORD *)(v1 + 80) )
      WaitForAndDeleteTimer();
    v3 = (__int64 *)(v1 + 8);
    if ( *(_QWORD *)(v1 + 8) )
    {
      for ( i = 0; i < *(_DWORD *)(v1 + 4); ++i )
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
          CloseServiceHandle(v9);
        v10 = *v3;
        v11 = *(void **)(*v3 + v6 + 560);
        if ( v11 )
        {
          RpcBindingUnbind(v11);
          RpcBindingFree((RPC_BINDING_HANDLE *)(v6 + v10 + 560));
          *(_QWORD *)(v10 + v6 + 560) = 0LL;
        }
      }
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(v1 + 8);
    }
    v12 = (__int64 *)(v1 + 24);
    if ( *(_QWORD *)(v1 + 24) )
    {
      for ( j = 0; j < *(_DWORD *)(v1 + 16); ++j )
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
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(v1 + 24);
    }
    v17 = *(SC_HANDLE *)(v1 + 32);
    if ( v17 )
      CloseServiceHandle(v17);
    v18 = *(HKEY *)(v1 + 40);
    if ( v18 )
      RegCloseKey(v18);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(a1);
  }
}
