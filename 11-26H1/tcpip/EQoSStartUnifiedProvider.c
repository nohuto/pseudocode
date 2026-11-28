/*
 * XREFs of EQoSStartUnifiedProvider @ 0x14028E030
 * Callers:
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1402309C0);
  dword_1402309C8 = 0;
  qword_1402309D8 = (__int64)&qword_1402309D0;
  qword_1402309D0 = (__int64)&qword_1402309D0;
  v0 = NmrRegisterProvider(&stru_1401E0EF0, 0LL, &qword_140231400);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids, v0);
  }
  return (unsigned int)v0;
}
