/*
 * XREFs of PciDebugDumpHotPlugEvent @ 0x140015768
 * Callers:
 *     PciProcessSlotEventQueue @ 0x1400152F0 (PciProcessSlotEventQueue.c)
 *     PciQueueHotPlugEvent @ 0x14001565C (PciQueueHotPlugEvent.c)
 *     PciDestroyHotPlugController @ 0x14001EE90 (PciDestroyHotPlugController.c)
 * Callees:
 *     RtlStringCbVPrintfA @ 0x140026C14 (RtlStringCbVPrintfA.c)
 *     WPP_RECORDER_SF_qDs @ 0x140034768 (WPP_RECORDER_SF_qDs.c)
 *     WPP_RECORDER_SF_s @ 0x1400349E4 (WPP_RECORDER_SF_s_ea_1400349E4.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void PciDebugDumpHotPlugEvent(__int64 a1, size_t a2, const char *a3, ...)
{
  int v3; // r9d
  int v6; // edx
  _QWORD **v7; // rax
  _QWORD *v8; // rax
  int v9; // [rsp+20h] [rbp-458h]
  char pszDest[1024]; // [rsp+50h] [rbp-428h] BYREF
  __int64 argList; // [rsp+498h] [rbp+20h] BYREF
  va_list argLista; // [rsp+498h] [rbp+20h]
  va_list va1; // [rsp+4A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(argLista, a3);
  argList = va_arg(va1, _QWORD);
  v3 = argList;
  if ( BYTE1(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) )
  {
    if ( a3 )
    {
      if ( RtlStringCbVPrintfA(pszDest, a2, a3, argLista) < 0 )
        return;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(v6) = 4;
        WPP_RECORDER_SF_s(
          *(_QWORD *)(***(_QWORD ***)(a1 + 16) + 1248LL),
          v6,
          2,
          10,
          (__int64)&WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
          (__int64)pszDest);
      }
    }
    if ( a1 )
    {
      v7 = *(_QWORD ***)(a1 + 16);
      if ( v7 )
      {
        v8 = *v7;
        if ( v8 )
        {
          if ( *v8
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            WPP_RECORDER_SF_qDs(
              *(_QWORD *)(***(_QWORD ***)(a1 + 16) + 1248LL),
              *(_DWORD *)(a2 + 16),
              (unsigned int)off_140040CF0,
              v3,
              v9,
              a1,
              *(_DWORD *)a1,
              (__int64)off_140040CF0[*(int *)(a2 + 16)]);
          }
        }
      }
    }
  }
}
