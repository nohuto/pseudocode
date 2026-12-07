/*
 * XREFs of ?ScanSysQueue@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagMSG@@PEBUtagTHREADINFO@@_N@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@433344444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@434444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U1@U3@U3@U1@U1@U1@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@3553335555@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U1@U1@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@344333444@Z
 *     __security_check_cookie
 */

void __fastcall InputTraceLogging::Delivery::ScanSysQueue(
        const struct tagQMSG *a1,
        const struct tagMSG *a2,
        const struct tagTHREADINFO *a3,
        __int64 a4)
{
  UINT message; // r10d
  unsigned __int64 v6; // rax
  __int16 wParam; // di
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  UINT v12; // [rsp+90h] [rbp-80h] BYREF
  DWORD v13; // [rsp+94h] [rbp-7Ch] BYREF
  DWORD time; // [rsp+98h] [rbp-78h] BYREF
  UINT v15; // [rsp+9Ch] [rbp-74h] BYREF
  UINT v16; // [rsp+A0h] [rbp-70h] BYREF
  unsigned int v17; // [rsp+A4h] [rbp-6Ch] BYREF
  LPARAM lParam; // [rsp+A8h] [rbp-68h] BYREF
  LPARAM v19; // [rsp+B0h] [rbp-60h] BYREF
  int v20; // [rsp+B8h] [rbp-58h] BYREF
  HWND hwnd; // [rsp+C0h] [rbp-50h] BYREF
  WPARAM v22; // [rsp+C8h] [rbp-48h] BYREF
  WPARAM v23; // [rsp+D0h] [rbp-40h] BYREF
  LPARAM v24; // [rsp+D8h] [rbp-38h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F0h] [rbp-20h] BYREF
  void *v27; // [rsp+100h] [rbp-10h]
  int v28; // [rsp+108h] [rbp-8h]
  int v29; // [rsp+10Ch] [rbp-4h]
  HWND *p_hwnd; // [rsp+110h] [rbp+0h]
  __int64 v31; // [rsp+118h] [rbp+8h]
  WPARAM *v32; // [rsp+120h] [rbp+10h]
  __int64 v33; // [rsp+128h] [rbp+18h]
  UINT *v34; // [rsp+130h] [rbp+20h]
  __int64 v35; // [rsp+138h] [rbp+28h]
  DWORD *v36; // [rsp+140h] [rbp+30h]
  __int64 v37; // [rsp+148h] [rbp+38h]
  LPARAM *v38; // [rsp+150h] [rbp+40h]
  __int64 v39; // [rsp+158h] [rbp+48h]
  WPARAM *v40; // [rsp+160h] [rbp+50h]
  __int64 v41; // [rsp+168h] [rbp+58h]
  LPARAM *v42; // [rsp+170h] [rbp+60h]
  __int64 v43; // [rsp+178h] [rbp+68h]
  DWORD *p_time; // [rsp+180h] [rbp+70h]
  __int64 v45; // [rsp+188h] [rbp+78h]
  UINT *v46; // [rsp+190h] [rbp+80h]
  __int64 v47; // [rsp+198h] [rbp+88h]
  UINT *v48; // [rsp+1A0h] [rbp+90h]
  __int64 v49; // [rsp+1A8h] [rbp+98h]
  LPARAM *p_lParam; // [rsp+1B0h] [rbp+A0h]
  __int64 v51; // [rsp+1B8h] [rbp+A8h]

  message = a2->message;
  if ( message >= 0x241 && message <= 0x244 )
  {
LABEL_15:
    wParam = a2->wParam;
    if ( wParam == 1 )
    {
      if ( (unsigned int)dword_1403B0AC0 > 4
        && (qword_1403B0AD0 & 0x10) != 0
        && (qword_1403B0AD8 & 0x10) == qword_1403B0AD8 )
      {
        v10 = *((_QWORD *)a3 + 170);
        v15 = a2->message;
        v20 = (v10 >> 29) & 1;
        v17 = (unsigned __int8)a4;
        v13 = WORD1(a2->wParam);
        time = a2->time;
        lParam = a2->lParam;
        *(_QWORD *)&EventDescriptor.Id = a2->wParam;
        hwnd = a2->hwnd;
        v22 = *((_QWORD *)a3 + 58);
        v19 = *((_QWORD *)a1 + 20);
        v12 = (v10 >> 13) & 1;
        v16 = message;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1403B0AC0,
          byte_1403793EE,
          1LL,
          a4,
          (__int64)&v19,
          (__int64)&v22,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&hwnd,
          (__int64)&EventDescriptor,
          (__int64)&lParam,
          (__int64)&time,
          (__int64)&v13,
          (__int64)&v12,
          (__int64)&v17,
          (__int64)&v20);
      }
    }
    else if ( (unsigned int)dword_1403B0AC0 > 4
           && (qword_1403B0AD0 & 0x10) != 0
           && (qword_1403B0AD8 & 0x10) == qword_1403B0AD8 )
    {
      v8 = *((_QWORD *)a3 + 170);
      v12 = a2->message;
      v16 = (v8 >> 29) & 1;
      v15 = (unsigned __int8)a4;
      v13 = a2->time;
      v19 = a2->lParam;
      v22 = a2->wParam;
      hwnd = a2->hwnd;
      *(_QWORD *)&EventDescriptor.Id = *((_QWORD *)a3 + 58);
      LODWORD(lParam) = WORD1(a2->wParam);
      v23 = *((_QWORD *)a1 + 5);
      v24 = *((_QWORD *)a1 + 20);
      time = (v8 >> 13) & 1;
      v17 = message;
      LOWORD(v20) = wParam;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403B0AC0,
        byte_140379305,
        1LL,
        a4,
        (__int64)&v24,
        (__int64)&v20,
        (__int64)&v23,
        (__int64)&lParam,
        (__int64)&EventDescriptor,
        (__int64)&v17,
        (__int64)&v12,
        (__int64)&hwnd,
        (__int64)&v22,
        (__int64)&v19,
        (__int64)&v13,
        (__int64)&time,
        (__int64)&v15,
        (__int64)&v16);
    }
    return;
  }
  if ( message >= 0x245 )
  {
    if ( message > 0x257 || message == 589 )
    {
      return;
    }
    goto LABEL_15;
  }
  if ( message >= 0x200 )
  {
    if ( message > 0x20E )
    {
      return;
    }
  }
  else if ( message - 160 > 0xD )
  {
    if ( message >= 0x100 )
    {
      if ( (unsigned int)dword_1403B0AC0 > 4
        && message <= 0x109
        && (qword_1403B0AD0 & 0x10) != 0
        && (qword_1403B0AD8 & 0x10) == qword_1403B0AD8 )
      {
        v11 = *((_QWORD *)a3 + 170);
        v13 = a2->message;
        LODWORD(lParam) = (v11 >> 29) & 1;
        v16 = (unsigned __int8)a4;
        time = a2->time;
        v24 = (LPARAM)a2->hwnd;
        v23 = *((_QWORD *)a3 + 58);
        v19 = *((_QWORD *)a1 + 20);
        v15 = (v11 >> 13) & 1;
        v12 = message;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1403B0AC0,
          byte_1403794BA,
          1LL,
          a4,
          (__int64)&v19,
          (__int64)&v23,
          (__int64)&v12,
          (__int64)&v13,
          (__int64)&v24,
          (__int64)&time,
          (__int64)&v15,
          (__int64)&v16,
          (__int64)&lParam);
      }
    }
    else if ( (unsigned int)dword_1403B0AC0 > 4
           && message == 255
           && (qword_1403B0AD0 & 0x10) != 0
           && (qword_1403B0AD8 & 0x10) == qword_1403B0AD8 )
    {
      v6 = *((unsigned int *)a3 + 340);
      v23 = a2->wParam;
      LODWORD(lParam) = (v6 >> 29) & 1;
      v16 = (unsigned __int8)a4;
      v15 = a2->time;
      v24 = a2->lParam;
      v19 = (LPARAM)a2->hwnd;
      v22 = *((_QWORD *)a3 + 58);
      time = 255;
      v13 = 255;
      hwnd = (HWND)*((_QWORD *)a1 + 20);
      v12 = (_BYTE)v23 == 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403B0AC0,
        byte_14037962D,
        1LL,
        a4,
        (__int64)&hwnd,
        (__int64)&v12,
        (__int64)&v22,
        (__int64)&v13,
        (__int64)&time,
        (__int64)&v19,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v15,
        (__int64)&v16,
        (__int64)&lParam);
    }
    return;
  }
  if ( (unsigned int)dword_1403B0AC0 > 4 && (qword_1403B0AD0 & 0x10) != 0 && (qword_1403B0AD8 & 0x10) == qword_1403B0AD8 )
  {
    v9 = *((_QWORD *)a3 + 170);
    v13 = a2->message;
    LODWORD(lParam) = (v9 >> 29) & 1;
    v16 = (unsigned __int8)a4;
    time = a2->time;
    v24 = a2->lParam;
    v23 = a2->wParam;
    v19 = (LPARAM)a2->hwnd;
    v22 = *((_QWORD *)a3 + 58);
    hwnd = (HWND)*((_QWORD *)a1 + 20);
    p_lParam = &lParam;
    v48 = &v16;
    v46 = &v15;
    p_time = &time;
    v42 = &v24;
    v40 = &v23;
    v38 = &v19;
    v36 = &v13;
    v34 = &v12;
    v32 = &v22;
    p_hwnd = &hwnd;
    v15 = (v9 >> 13) & 1;
    UserData.Ptr = (ULONGLONG)off_1403B0AC8;
    *(_DWORD *)&EventDescriptor.Level = 4;
    v12 = message;
    v51 = 4LL;
    v49 = 4LL;
    v47 = 4LL;
    v45 = 4LL;
    v43 = 8LL;
    v41 = 8LL;
    v39 = 8LL;
    v37 = 4LL;
    v35 = 4LL;
    v33 = 8LL;
    v31 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 16LL;
    UserData.Size = *(unsigned __int16 *)off_1403B0AC8;
    v27 = &unk_140379578;
    UserData.Reserved = 2;
    v28 = 180;
    v29 = 1;
    v17 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xDu, &UserData);
  }
}
