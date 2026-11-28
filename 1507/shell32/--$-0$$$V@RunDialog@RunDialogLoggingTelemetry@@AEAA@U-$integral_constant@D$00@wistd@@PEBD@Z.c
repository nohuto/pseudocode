/*
 * XREFs of ??$?0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x180120F40
 * Callers:
 *     RunFileDlg @ 0x180120980 (RunFileDlg.c)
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

struct wil::details::IFailureCallback *__fastcall RunDialogLoggingTelemetry::RunDialog::RunDialog(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        const CHAR *a3)
{
  struct RunDialogLoggingTelemetry *v5; // rax
  __int64 v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  const GUID *v9; // rax
  UINT32 cData; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v16[16]; // [rsp+70h] [rbp-28h] BYREF

  v5 = RunDialogLoggingTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(a1, *((_QWORD *)v5 + 1), (__int64)"RunDialog");
  *(_QWORD *)a1 = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  wil::ActivityBase<1,70368744177664,5>::zInternalStart((__int64)a1);
  v6 = *((_QWORD *)a1 + 6);
  v7 = *(const struct _TlgProvider_t **)(v6 + 40);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x400000000000uLL) )
  {
    v15 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v14 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, a3);
    v9 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v7, &unk_1806512BE, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), v9, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)a1);
  return a1;
}
