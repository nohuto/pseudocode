/*
 * XREFs of ?StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801569BC
 * Callers:
 *     ??$?0AEAPEBG@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEBG@Z @ 0x180154FAC (--$-0AEAPEBG@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@AEAA@U-$integr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x1800129A4 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18008BA64 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800C80E0 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::StartActivity(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *this,
        const WCHAR *a2)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rdi
  const GUID *v6; // rax
  UINT32 cData; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+70h] [rbp-28h] BYREF

  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v4 = *((_QWORD *)this + 6);
  v5 = *(const struct _TlgProvider_t **)(v4 + 40);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 40), 0x200000000000uLL) )
  {
    v12 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, a2);
    v6 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v5, &unk_18029C6C6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v6, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this);
}
