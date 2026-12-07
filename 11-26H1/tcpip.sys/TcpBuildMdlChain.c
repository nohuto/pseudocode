/*
 * XREFs of TcpBuildMdlChain
 * Callers:
 *     TcpCovetNetBufferList
 *     TcpCovetNetBufferListAndEnqueueInput
 * Callees:
 *     _guard_dispatch_icall
 *     PplpLazyInitializeLookasideList
 *     TcpDestroyMdlChain
 */

_QWORD *__fastcall TcpBuildMdlChain(int a1, _QWORD *a2, int a3, __int64 a4)
{
  _QWORD *v7; // rsi
  unsigned int v9; // ebp
  _LOOKASIDE_LIST_EX *v10; // rdi
  char *v11; // rax
  char *v12; // rax
  int v13; // eax
  _QWORD *result; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // [rsp+20h] [rbp-48h] BYREF

  v17 = 0LL;
  v7 = &v17;
  v9 = a3 + 1;
  while ( !TcpAllocHooksDispatch )
  {
    v10 = (_LOOKASIDE_LIST_EX *)((char *)TcpDelayedDeliveryMdlPool + (((unsigned __int64)v9 << 7) | 0x40));
    if ( !*((_BYTE *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)v9 + 176) )
    {
      PplpLazyInitializeLookasideList(
        (__int64)TcpDelayedDeliveryMdlPool,
        (__int64)TcpDelayedDeliveryMdlPool + (((unsigned __int64)v9 << 7) | 0x40));
    }
    v11 = (char *)ExAllocateFromLookasideListEx(v10);
    if ( !v11 )
    {
      v15 = v17;
      if ( !v17 )
      {
        return 0LL;
      }
      goto LABEL_10;
    }
    v12 = v11 - 64;
    *v7 = v12;
    v7 = v12;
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
  v16 = ((__int64 (__fastcall *)(__int64, __int64))*TcpAllocHooksDispatch)(4096LL, a4);
  *v7 = v16;
  if ( v16 )
  {
    v7 = (_QWORD *)v16;
    v13 = -4096;
    goto LABEL_7;
  }
  v15 = v17;
  if ( v17 )
  {
LABEL_10:
    TcpDestroyMdlChain(v15, a3);
  }
  return 0LL;
}
