/*
 * XREFs of IpDetachNlClient @ 0x14012F740
 * Callers:
 *     <none>
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140067D70 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 */

__int64 __fastcall IpDetachNlClient(char *Context)
{
  *((_QWORD *)Context + 6) = *((_QWORD *)Context + 7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
      *(_QWORD *)(*(_QWORD *)Context + 8LL));
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)Context
                                                       + 72LL * *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL)
                                                       + 556)) == 1 )
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  return 259LL;
}
