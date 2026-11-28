/*
 * XREFs of ?StartActivity@RemoveKeepAlive@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x18000EB1C
 * Callers:
 *     ??$?0PEBGPEBGIAEBQEAUHWND__@@@RemoveKeepAlive@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEAIAEBQEAUHWND__@@@Z @ 0x18000EC30 (--$-0PEBGPEBGIAEBQEAUHWND__@@@RemoveKeepAlive@SingleViewExperienceTelemetry@@AEAA@U-$integral_co.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::RemoveKeepAlive::StartActivity(
        SingleViewExperienceTelemetry::RemoveKeepAlive *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        void *a5)
{
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  int v10; // r10d
  const GUID *v11; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-51h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-31h]
  int v15; // [rsp+68h] [rbp-29h]
  int v16; // [rsp+6Ch] [rbp-25h]
  _BYTE v17[16]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-11h] BYREF
  int *v19; // [rsp+90h] [rbp-1h]
  int v20; // [rsp+98h] [rbp+7h]
  int v21; // [rsp+9Ch] [rbp+Bh]
  void **v22; // [rsp+A0h] [rbp+Fh]
  int v23; // [rsp+A8h] [rbp+17h]
  int v24; // [rsp+ACh] [rbp+1Bh]
  int v25; // [rsp+108h] [rbp+77h] BYREF

  v25 = a4;
  wil::ActivityBase<1,35184372088832,5>::zInternalStart();
  v8 = *((_QWORD *)this + 6);
  v9 = *(const struct _TlgProvider_t **)(v8 + 40);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x200000000000uLL) )
  {
    v16 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v15 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a3);
    v21 = 0;
    v24 = 0;
    v22 = &a5;
    v19 = &v25;
    v20 = v10;
    v23 = 8;
    v11 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    TlgWrite(v9, &unk_18061D6E9, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread(this);
}
