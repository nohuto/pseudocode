/*
 * XREFs of ?ProcessInput@Keyboard@InputTraceLogging@@SAXPEBU_KEYBOARD_INPUT_DATA@@_N@Z
 * Callers:
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 */

void __fastcall InputTraceLogging::Keyboard::ProcessInput(
        const struct _KEYBOARD_INPUT_DATA *a1,
        unsigned __int8 a2,
        __int64 a3)
{
  int v3; // [rsp+50h] [rbp+18h] BYREF
  BOOL v4; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1402ABEE8 > 4
    && (qword_1402ABEF8 & 0x4000) != 0
    && (qword_1402ABF00 & 0x4000) == qword_1402ABF00 )
  {
    v3 = a2;
    v4 = (a1->Flags & 1) == 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1402ABEE8,
      byte_14028C9E1,
      a3,
      0x4000LL,
      (__int64)&v4,
      (__int64)&v3);
  }
}
