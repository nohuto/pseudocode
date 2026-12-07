/*
 * XREFs of ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 * Callers:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     KEOEMProcs
 *     ProcessKeyboardInjectedInputViaRim
 *     ProcessKeyboardInputWorker
 *     xxxKELocaleProcs
 *     xxxKENLSProcs
 *     xxxKeyEventEx
 *     xxxProcessKeyEvent
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?DropReasonToString@InputTraceLogging@@CAPEBDW4DropReason@Keyboard@1@@Z
 */

void __fastcall InputTraceLogging::Keyboard::DropInput(int a1)
{
  const char *v1; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1402ABEE8 > 4
    && (qword_1402ABEF8 & 0x4000) != 0
    && (qword_1402ABF00 & 0x4000) == qword_1402ABF00 )
  {
    v1 = InputTraceLogging::DropReasonToString(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1402ABEE8,
      byte_14028A726,
      0LL,
      0LL,
      (void **)&v1);
  }
}
