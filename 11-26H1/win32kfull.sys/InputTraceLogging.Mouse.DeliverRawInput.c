/*
 * XREFs of ?DeliverRawInput@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@QEAUtagHIDDATA@@PEBUtagRAWMOUSE@@_N@Z
 * Callers:
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByVal@$03@@555@Z
 */

void __fastcall InputTraceLogging::Mouse::DeliverRawInput(
        __int64 a1,
        HWND a2,
        struct tagHIDDATA *const a3,
        const struct tagRAWMOUSE *a4,
        bool a5)
{
  __int64 v5; // rax
  USHORT usButtonData; // [rsp+70h] [rbp+1Fh] BYREF
  USHORT usButtonFlags; // [rsp+72h] [rbp+21h] BYREF
  USHORT usFlags; // [rsp+74h] [rbp+23h] BYREF
  BOOL v9; // [rsp+78h] [rbp+27h] BYREF
  ULONG ulExtraInformation; // [rsp+7Ch] [rbp+2Bh] BYREF
  LONG lLastY; // [rsp+80h] [rbp+2Fh] BYREF
  LONG lLastX; // [rsp+84h] [rbp+33h] BYREF
  __int64 v13; // [rsp+88h] [rbp+37h] BYREF
  HWND v14; // [rsp+90h] [rbp+3Fh] BYREF
  __int64 v15; // [rsp+98h] [rbp+47h] BYREF

  if ( (unsigned int)dword_1403B0AC0 > 4 && (qword_1403B0AD0 & 0x40) != 0 && (qword_1403B0AD8 & 0x40) == qword_1403B0AD8 )
  {
    v9 = a5;
    ulExtraInformation = a4->ulExtraInformation;
    lLastY = a4->lLastY;
    lLastX = a4->lLastX;
    usButtonData = a4->usButtonData;
    usButtonFlags = a4->usButtonFlags;
    usFlags = a4->usFlags;
    v5 = 0LL;
    if ( a3 )
    {
      v5 = *(_QWORD *)a3;
    }
    v13 = v5;
    v14 = a2;
    v15 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403B0AC0,
      byte_1403790AE,
      (__int64)a3,
      (__int64)a4,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&usFlags,
      (__int64)&usButtonFlags,
      (__int64)&usButtonData,
      (__int64)&lLastX,
      (__int64)&lLastY,
      (__int64)&ulExtraInformation,
      (__int64)&v9);
  }
}
