/*
 * XREFs of TcpCompleteTcbSend
 * Callers:
 *     TcpFlushTcbSend
 *     TcpTcbSendDatagramsComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pzqqp_EtwWriteTransfer
 *     PplFreeToLookasideListProcessor
 *     TcpDereferenceTcb
 *     TcpFreeSendCompletions
 */

void __fastcall TcpCompleteTcbSend(_QWORD *a1)
{
  _QWORD *v1; // r14
  _QWORD *v2; // rdi
  const wchar_t *v3; // rdx
  void (__fastcall *v4)(_QWORD *, const wchar_t *); // r12
  _QWORD *v6; // rax
  _QWORD *v7; // r15
  _QWORD *v8; // rsi
  _QWORD *v9; // rbp
  __int64 v10; // r9
  void (__fastcall *v11)(_QWORD *, const wchar_t *); // rax
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  _QWORD *v15; // rdi
  __int64 v16; // rdx
  _QWORD *v17; // [rsp+40h] [rbp-48h] BYREF
  GUID v18; // [rsp+48h] [rbp-40h] BYREF

  v1 = 0LL;
  v2 = &v17;
  v17 = 0LL;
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
        v18 = 0LL;
        if ( (unk_140236822 & 0x40) != 0 )
        {
          *(_QWORD *)&v18.Data1 = v10;
          McTemplateK0pzqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"normal", &v18);
        }
      }
    }
    v11 = (void (__fastcall *)(_QWORD *, const wchar_t *))v9[4];
    if ( (v8[9] & 8) != 0 )
    {
      if ( v4 != v11 )
      {
        if ( v1 )
        {
          *v2 = 0LL;
          v15 = v17;
          v4(v17, v3);
          TcpFreeSendCompletions(v15, v16);
          v17 = 0LL;
          v2 = &v17;
        }
        v4 = (void (__fastcall *)(_QWORD *, const wchar_t *))v9[4];
      }
      v8[8] -= v8[3];
      *v2 = v7 + 5;
      v2 = v7 + 5;
      v1 = v17;
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v11)(v8[6], *((unsigned int *)v8 + 14), v8[8] - v8[3]);
      TcpDereferenceTcb(v8[10], v14);
      PplFreeToLookasideListProcessor(TcpSendRequestPool, v7, *((_DWORD *)v8 + 26));
    }
    v3 = L"normal";
  }
  while ( a1 );
  if ( v1 )
  {
    *v2 = 0LL;
    v12 = v17;
    v4(v17, L"normal");
    TcpFreeSendCompletions(v12, v13);
  }
}
