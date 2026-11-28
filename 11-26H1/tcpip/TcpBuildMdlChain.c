/*
 * XREFs of TcpBuildMdlChain @ 0x1400F76F0
 * Callers:
 *     TcpCovetNetBufferList @ 0x140010C00 (TcpCovetNetBufferList.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400F7110 (TcpCovetNetBufferListAndEnqueueInput.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     TcpDestroyMdlChain @ 0x1400F7860 (TcpDestroyMdlChain.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpBuildMdlChain(int a1, __int64 **a2, unsigned int a3, __int64 a4)
{
  __int64 *v7; // rsi
  unsigned int v9; // ebp
  struct _LOOKASIDE_LIST_EX *v10; // rdi
  char *v11; // rax
  char *v12; // rax
  int v13; // eax
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF

  v17 = 0LL;
  v7 = &v17;
  v9 = a3 + 1;
  while ( !TcpAllocHooksDispatch )
  {
    v10 = (struct _LOOKASIDE_LIST_EX *)((char *)TcpDelayedDeliveryMdlPool + (((unsigned __int64)v9 << 7) | 0x40));
    if ( !*((_BYTE *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)v9 + 176) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpDelayedDeliveryMdlPool,
        (__int64)TcpDelayedDeliveryMdlPool + (((unsigned __int64)v9 << 7) | 0x40));
    v11 = (char *)ExAllocateFromLookasideListEx(v10);
    if ( !v11 )
    {
      v15 = v17;
      if ( !v17 )
        return 0LL;
      goto LABEL_10;
    }
    v12 = v11 - 64;
    *v7 = (__int64)v12;
    v7 = (__int64 *)v12;
    v13 = -4032;
LABEL_7:
    a1 += v13;
    if ( a1 <= 0 )
    {
      result = v17;
      *a2 = v7;
      return result;
    }
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64))TcpAllocHooksDispatch)(4096LL, a4);
  *v7 = v16;
  if ( v16 )
  {
    v7 = (__int64 *)v16;
    v13 = -4096;
    goto LABEL_7;
  }
  v15 = v17;
  if ( v17 )
LABEL_10:
    TcpDestroyMdlChain(v15, a3);
  return 0LL;
}
