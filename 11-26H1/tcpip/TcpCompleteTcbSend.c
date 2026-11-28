/*
 * XREFs of TcpCompleteTcbSend @ 0x14004F3E0
 * Callers:
 *     TcpFlushTcbSend @ 0x14004E8D8 (TcpFlushTcbSend.c)
 *     TcpTcbSendDatagramsComplete @ 0x14004F0D0 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     McTemplateK0pzqqp_EtwWriteTransfer @ 0x140034134 (McTemplateK0pzqqp_EtwWriteTransfer.c)
 *     TcpFreeSendCompletions @ 0x14004F5B0 (TcpFreeSendCompletions.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpCompleteTcbSend(_QWORD *a1)
{
  __int64 v1; // r14
  __int64 *v2; // rdi
  const wchar_t *v3; // rdx
  void (__fastcall *v4)(__int64, const wchar_t *); // r12
  _QWORD *v6; // rax
  __int64 *v7; // r15
  _QWORD *v8; // rsi
  _QWORD *v9; // rbp
  __int64 v10; // r9
  void (__fastcall *v11)(__int64, const wchar_t *); // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  __int128 v15; // [rsp+48h] [rbp-40h] BYREF

  v1 = 0LL;
  v2 = &v14;
  v14 = 0LL;
  v3 = L"normal";
  v4 = 0LL;
  do
  {
    v6 = a1;
    v7 = a1;
    v8 = a1;
    v9 = a1;
    a1 = (_QWORD *)*a1;
    if ( dword_14022C424 )
    {
      v10 = v6[10];
      if ( !TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0 )
      {
        v15 = 0LL;
        if ( (byte_140236822 & 0x40) != 0 )
        {
          *(_QWORD *)&v15 = v10;
          McTemplateK0pzqqp_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)L"normal",
            (__int64)&v15);
        }
      }
    }
    v11 = (void (__fastcall *)(__int64, const wchar_t *))v9[4];
    if ( (v8[9] & 8) != 0 )
    {
      if ( v4 != v11 )
      {
        if ( v1 )
        {
          *v2 = 0LL;
          v13 = v14;
          v4(v14, v3);
          TcpFreeSendCompletions(v13);
          v14 = 0LL;
          v2 = &v14;
        }
        v4 = (void (__fastcall *)(__int64, const wchar_t *))v9[4];
      }
      v8[8] -= v8[3];
      *v2 = (__int64)(v7 + 5);
      v2 = v7 + 5;
      v1 = v14;
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v11)(v8[6], *((unsigned int *)v8 + 14), v8[8] - v8[3]);
      TcpDereferenceTcb(v8[10]);
      PplFreeToLookasideListProcessor(TcpSendRequestPool, v7, *((_DWORD *)v8 + 26));
    }
    v3 = L"normal";
  }
  while ( a1 );
  if ( v1 )
  {
    *v2 = 0LL;
    v12 = v14;
    v4(v14, L"normal");
    TcpFreeSendCompletions(v12);
  }
}
