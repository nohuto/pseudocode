/*
 * XREFs of ??$DelayLockTimeSet@_NAEBK@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_NAEBK@Z @ 0x1801D5DC8
 * Callers:
 *     ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801D73E0 (-SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned long const &>(
        __int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // r11
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v7; // [rsp+50h] [rbp-38h]
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v1 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x200000000000uLL) )
    {
      v9 = 0;
      v12 = 0;
      v11 = 4;
      v7 = v5;
      v8 = 1;
      v10 = v4;
      TlgWrite(v2, &unk_1802A43E0, (LPCGUID)(v3 + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
