/*
 * XREFs of ?AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z @ 0x18049B1C4
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18049D164 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x1800DDB0C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     CensorAppID @ 0x1801382D8 (CensorAppID.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CSnapComponentTelemetry::AppUnsnapped_(CSnapComponentTelemetry *this, const WCHAR *a2, HWND a3)
{
  int v3; // edi
  struct CSnapComponentTelemetry *v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  const WCHAR *v7; // rax
  int v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v3 = (int)a3;
  v5 = CSnapComponentTelemetry::Instance();
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      v7 = CensorAppID(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v7);
      v13 = 0;
      v11 = &v8;
      v8 = v3;
      v12 = 4;
      TlgWrite(v6, &unk_180628B8E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
