/*
 * XREFs of ??$CortanaCancelledDueToTimerCutoff@AEBKAEAW4InternalState@XamlLauncherState@@@OneStartTelemetry@@SAXAEBKAEAW4InternalState@XamlLauncherState@@@Z @ 0x18036EBD4
 * Callers:
 *     ?OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ @ 0x18036FF90 (-OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ.c)
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall OneStartTelemetry::CortanaCancelledDueToTimerCutoff<unsigned long const &,enum XamlLauncherState::InternalState &>(
        __int64 a1,
        int *a2)
{
  struct OneStartTelemetry *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v4 = OneStartTelemetry::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v13 = 0;
      v16 = 0;
      v9 = v7;
      v14 = &v9;
      v11 = a1;
      v12 = 4;
      v15 = 4;
      LOBYTE(v4) = TlgWrite(v6, &unk_180623825, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
