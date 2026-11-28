/*
 * XREFs of ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x180257360
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z @ 0x180256560 (-MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pwsz)
{
  __int64 v5; // rax
  const WCHAR *v7; // r9
  __int64 v8; // r11
  TraceLoggingHProvider v9; // r10
  int v10; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  int *v12; // [rsp+60h] [rbp-58h]
  int v13; // [rsp+68h] [rbp-50h]
  int v14; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v15[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-38h] BYREF
  _BYTE v17[16]; // [rsp+90h] [rbp-28h] BYREF

  v5 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(v5 + 40) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 40), 0x800000000000uLL) )
    {
      v14 = 0;
      v12 = &v10;
      v10 = 2;
      v13 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v7);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, pwsz);
      TlgWrite(v9, &unk_1806522E9, (LPCGUID)(*(_QWORD *)(v8 + 48) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
