/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C0214140
 * Callers:
 *     EQoSStartModules @ 0x1C0214048 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C01C7FA8);
  dword_1C01C7FB0 = 0;
  qword_1C01C7FC0 = (__int64)&qword_1C01C7FB8;
  qword_1C01C7FB8 = (__int64)&qword_1C01C7FB8;
  v0 = NmrRegisterProvider(&stru_1C0190440, 0LL, &qword_1C01C78E0);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_479da1d257a45c5360094aa2cde47eb0_Traceguids, v0);
  }
  return (unsigned int)v0;
}
