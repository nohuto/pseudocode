/*
 * XREFs of TcpOffloadReceiveReturnMiniport @ 0x1C012E600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     OlmGetNlInterface @ 0x1C0123954 (OlmGetNlInterface.c)
 */

__int64 __fastcall TcpOffloadReceiveReturnMiniport(_QWORD *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r14
  __int64 v4; // rsi
  _QWORD *v5; // rdi
  __int64 NlInterface; // rax
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r10

  v1 = (_QWORD *)a1[11];
  v2 = (_QWORD *)*a1;
  v3 = v1;
  v4 = v1[3];
  while ( v2 )
  {
    v5 = (_QWORD *)v2[11];
    if ( v1 != v5 )
    {
      v4 = v5[3];
      v3 = (_QWORD *)v2[11];
      *a1 = 0LL;
      NlInterface = OlmGetNlInterface(v4);
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(v7 + 360))(NlInterface, *v5, v8);
      v1 = v5;
    }
    a1 = v2;
    v2 = (_QWORD *)*v2;
  }
  v9 = OlmGetNlInterface(v4);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v10 + 360))(v9, *v3, v11);
}
