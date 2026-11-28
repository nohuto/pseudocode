/*
 * XREFs of ??$?0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z @ 0x180121080
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180105460 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180042C08 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180044BB8 (_TlgCreateSz.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180120BFC (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180120CFC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ @ 0x180121124 (-Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180156904 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

struct wil::details::IFailureCallback *__fastcall RunDialogLoggingTelemetry::Execute::Execute(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        const CHAR *a3,
        unsigned __int8 *a4)
{
  struct RunDialogLoggingTelemetry *v7; // rax
  unsigned __int8 v8; // r14
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rbx
  int v12; // r9d
  const GUID *v13; // rax
  int v14; // [rsp+30h] [rbp-29h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v18; // [rsp+68h] [rbp+Fh]
  int v19; // [rsp+6Ch] [rbp+13h]
  _BYTE v20[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v21; // [rsp+80h] [rbp+27h]
  int v22; // [rsp+88h] [rbp+2Fh]
  int v23; // [rsp+8Ch] [rbp+33h]

  v7 = RunDialogLoggingTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(a1, *((_QWORD *)v7 + 1), (__int64)"Execute");
  *(_QWORD *)a1 = &RunDialogLoggingTelemetry::Execute::`vftable';
  v8 = *a4;
  wil::ActivityBase<1,70368744177664,5>::zInternalStart((__int64)a1);
  v9 = *((_QWORD *)a1 + 6);
  v10 = *(const struct _TlgProvider_t **)(v9 + 40);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x400000000000uLL) )
  {
    v19 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v18 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v20, a3);
    v23 = 0;
    v21 = &v14;
    v14 = v8;
    v22 = v12;
    v13 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v10, &unk_180650FC6, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)a1);
  return a1;
}
