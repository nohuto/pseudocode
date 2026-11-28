/*
 * XREFs of TcpDestroyMdlChain @ 0x1400F7860
 * Callers:
 *     TcpCovetNetBufferList @ 0x140010C00 (TcpCovetNetBufferList.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400F7110 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1400F76F0 (TcpBuildMdlChain.c)
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1400F77F0 (TcpDelayedDeliveryCompletionRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpDestroyMdlChain(_QWORD *a1, int a2)
{
  unsigned int v3; // ebp
  _QWORD *v4; // rcx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdx
  _BYTE *v7; // rcx
  struct _LOOKASIDE_LIST_EX *v8; // rdi

  v3 = a2 + 1;
  do
  {
    v4 = a1;
    v5 = a1;
    v6 = a1;
    a1 = (_QWORD *)*a1;
    if ( TcpAllocHooksDispatch )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(TcpAllocHooksDispatch + 8))(v4, v6);
    }
    else
    {
      v7 = TcpDelayedDeliveryMdlPool;
      *((_DWORD *)v6 + 10) = 4032;
      *v6 = 0LL;
      v8 = (struct _LOOKASIDE_LIST_EX *)&v7[((unsigned __int64)v3 << 7) | 0x40];
      if ( !v7[128 * (unsigned __int64)v3 + 176] )
        PplpLazyInitializeLookasideList((__int64)v7, (__int64)&v7[((unsigned __int64)v3 << 7) | 0x40]);
      ExFreeToLookasideListEx(v8, v5 + 8);
    }
  }
  while ( a1 );
}
