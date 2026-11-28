/*
 * XREFs of IPSecSignalReplayCheckFailure @ 0x140269620
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1402771BC (IPSecCheckReplayPostAuth.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecAuditEvent @ 0x140136CA8 (IPSecAuditEvent.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 */

void __fastcall IPSecSignalReplayCheckFailure(int a1, _DWORD *a2, int a3)
{
  int v5; // ecx
  ULONG v6; // r8d
  PDEVICE_OBJECT v7; // rcx
  unsigned __int16 v8; // dx

  if ( !a1 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_18;
    }
    v8 = 30;
    goto LABEL_17;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_18;
    }
    v8 = 31;
LABEL_17:
    WPP_SF_(*((_QWORD *)v7 + 3), v8, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
LABEL_18:
    v6 = 4961;
    goto LABEL_19;
  }
  if ( v5 != 1 )
    return;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x20u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
  }
  v6 = 4962;
LABEL_19:
  IPSecAuditEvent(a2, a3, v6);
}
