/*
 * XREFs of ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x18008AC70
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x18008AE20 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180042C08 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180042CB4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180156904 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4,
        enum ASSOCIATIONLEVEL a5)
{
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  int v10; // r10d
  const GUID *v11; // rax
  enum ASSOCIATIONTYPE v12; // [rsp+30h] [rbp-51h] BYREF
  enum ASSOCIATIONLEVEL v13; // [rsp+34h] [rbp-4Dh] BYREF
  DWORD CurrentThreadId; // [rsp+38h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-41h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-21h]
  int v17; // [rsp+68h] [rbp-19h]
  int v18; // [rsp+6Ch] [rbp-15h]
  _BYTE v19[16]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-1h] BYREF
  enum ASSOCIATIONTYPE *v21; // [rsp+90h] [rbp+Fh]
  int v22; // [rsp+98h] [rbp+17h]
  int v23; // [rsp+9Ch] [rbp+1Bh]
  enum ASSOCIATIONLEVEL *v24; // [rsp+A0h] [rbp+1Fh]
  int v25; // [rsp+A8h] [rbp+27h]
  int v26; // [rsp+ACh] [rbp+2Bh]

  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v8 = *((_QWORD *)this + 6);
  v9 = *(const struct _TlgProvider_t **)(v8 + 40);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x200000000000uLL) )
  {
    v18 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v17 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, 0LL);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a3);
    v23 = 0;
    v26 = 0;
    v21 = &v12;
    v13 = a5;
    v24 = &v13;
    v12 = a4;
    v22 = v10;
    v25 = v10;
    v11 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    TlgWrite(v9, &unk_180652BF8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this);
}
