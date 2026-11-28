/*
 * XREFs of CTcpSpuriousTimeoutCallback @ 0x1C0076234
 * Callers:
 *     CTcpNotifyEvent @ 0x1C00749B0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 */

__int64 __fastcall CTcpSpuriousTimeoutCallback(__int64 a1, __int64 a2, int **a3)
{
  int v7; // ecx
  unsigned __int64 v8; // r9
  int *v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
  {
    v8 = a1 - 200;
    if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v8 + 578) & 0x1000) != 0) )
    {
      v9 = *a3;
      v10 = v8;
      Template_pqq(
        (_DWORD)v9,
        (unsigned int)&TCP_CTCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        (unsigned int)&v10,
        v8,
        *v9,
        *a3[1],
        v8,
        0LL);
    }
  }
  if ( *(_BYTE *)a2 )
  {
    *a3[1] = *(_DWORD *)(a2 + 8);
    v7 = *(_DWORD *)(a2 + 4) * *(unsigned __int16 *)(a1 + 358);
LABEL_6:
    **a3 = v7;
    return 0LL;
  }
  if ( *(_DWORD *)(a2 + 12) > 1u )
  {
    v7 = 3 * *(_DWORD *)(a2 + 4);
    goto LABEL_6;
  }
  return 0LL;
}
