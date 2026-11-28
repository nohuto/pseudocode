/*
 * XREFs of ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z @ 0x180257654
 * Callers:
 *     ??$Start@AEAPEAGAEAPEBGAEA_NAEAPEAGAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N0AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1802555C8 (--$Start@AEAPEAGAEAPEBGAEA_NAEAPEAGAEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@UserAssocVer.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180042C08 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180120BFC (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180156904 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
        DefaultAssocTelemetry::UserAssocVerifyHash *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 a4,
        const unsigned __int16 *pwsz,
        const unsigned __int16 *a6)
{
  __int64 v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  int v12; // r10d
  const GUID *v13; // rax
  int v14; // [rsp+30h] [rbp-89h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-85h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-79h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-59h]
  int v18; // [rsp+68h] [rbp-51h]
  int v19; // [rsp+6Ch] [rbp-4Dh]
  _BYTE v20[16]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp-39h] BYREF
  int *v22; // [rsp+90h] [rbp-29h]
  int v23; // [rsp+98h] [rbp-21h]
  int v24; // [rsp+9Ch] [rbp-1Dh]
  _BYTE v25[16]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v26[16]; // [rsp+B0h] [rbp-9h] BYREF

  wil::ActivityBase<1,70368744177664,5>::zInternalStart((__int64)this);
  v10 = *((_QWORD *)this + 6);
  v11 = *(const struct _TlgProvider_t **)(v10 + 40);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 40), 0x400000000000uLL) )
  {
    v19 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v18 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a3);
    v24 = 0;
    v14 = a4;
    v22 = &v14;
    v23 = v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, a6);
    v13 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_180652516, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this);
}
