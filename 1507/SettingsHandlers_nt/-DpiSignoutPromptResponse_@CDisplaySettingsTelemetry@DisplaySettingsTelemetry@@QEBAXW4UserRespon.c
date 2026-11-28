/*
 * XREFs of ?DpiSignoutPromptResponse_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXW4UserResponse@2@@Z @ 0x1800BB354
 * Callers:
 *     ??$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEAW4UserResponse@1@@Z @ 0x1800B47FC (--$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800BE8CC (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 */

char __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DpiSignoutPromptResponse_(__int64 a1, int a2)
{
  struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *v3; // rax
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v3 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(v4, 0x400000000000uLL);
    if ( (_BYTE)v3 )
    {
      v11 = 0;
      v9 = &v7;
      v7 = a2;
      v10 = 4;
      LOBYTE(v3) = TlgWrite(v5, &unk_1802986DE, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v3;
}
