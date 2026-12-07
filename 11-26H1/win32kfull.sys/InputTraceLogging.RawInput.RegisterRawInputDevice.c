/*
 * XREFs of ?RegisterRawInputDevice@RawInput@InputTraceLogging@@SAXPEBUtagRAWINPUTDEVICE@@@Z
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@5@Z
 */

void __fastcall InputTraceLogging::RawInput::RegisterRawInputDevice(
        const struct tagRAWINPUTDEVICE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  USHORT usUsagePage; // r10
  USHORT usUsage; // ax
  unsigned __int8 *v6; // rdx
  DWORD dwFlags; // [rsp+50h] [rbp+10h] BYREF
  HWND hwndTarget; // [rsp+58h] [rbp+18h] BYREF
  DWORD v9; // [rsp+60h] [rbp+20h] BYREF
  HWND v10; // [rsp+68h] [rbp+28h] BYREF

  usUsagePage = a1->usUsagePage;
  if ( a1->usUsagePage != 1 )
  {
    goto LABEL_7;
  }
  usUsage = a1->usUsage;
  if ( usUsage == 2 )
  {
    if ( (unsigned int)dword_1403B0AC0 > 4
      && (qword_1403B0AD0 & 0x40000) != 0
      && (qword_1403B0AD8 & 0x40000) == qword_1403B0AD8 )
    {
      v6 = (unsigned __int8 *)&unk_140378E1D;
LABEL_17:
      hwndTarget = a1->hwndTarget;
      dwFlags = a1->dwFlags;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1403B0AC0,
        v6,
        a3,
        a4,
        (__int64)&dwFlags,
        (__int64)&hwndTarget);
      return;
    }
    return;
  }
  if ( usUsage != 6 )
  {
LABEL_7:
    if ( (unsigned int)dword_1403B0AC0 > 4
      && (qword_1403B0AD0 & 0x40000) != 0
      && (qword_1403B0AD8 & 0x40000) == qword_1403B0AD8 )
    {
      LOWORD(dwFlags) = a1->usUsage;
      v10 = a1->hwndTarget;
      v9 = a1->dwFlags;
      LOWORD(hwndTarget) = usUsagePage;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
        (__int64)&dword_1403B0AC0,
        byte_140378E62,
        a3,
        a4,
        (__int64)&v9,
        (__int64)&v10,
        (__int64)&hwndTarget,
        (__int64)&dwFlags);
    }
    return;
  }
  if ( (unsigned int)dword_1403B0AC0 > 4
    && (qword_1403B0AD0 & 0x40000) != 0
    && (qword_1403B0AD8 & 0x40000) == qword_1403B0AD8 )
  {
    v6 = (unsigned __int8 *)&unk_140378DD5;
    goto LABEL_17;
  }
}
