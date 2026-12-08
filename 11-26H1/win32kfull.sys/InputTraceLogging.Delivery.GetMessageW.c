/*
 * XREFs of ?GetMessageW@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@PEBUtagTHREADINFO@@PEAUtagWND@@PEAUtagBWND@@_N@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U3@U3@U2@U3@U2@U2@U3@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U4@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@5545445AEBU?$_tlgWrapSz@G@@44446AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@3434AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U2@U1@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4434334AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U2@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@443434AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U2@U2@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4434434AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ?IsMouseInputMessage@InputTraceLogging@@CA_NI@Z
 *     IsPointerInputMessage
 */

void __fastcall InputTraceLogging::Delivery::GetMessageW(
        const struct tagMSG *a1,
        const struct tagTHREADINFO *a2,
        struct tagWND *a3,
        struct tagBWND *a4,
        bool a5)
{
  __int64 v8; // rcx
  const char *v9; // r14
  const wchar_t *v10; // rax
  __int64 v11; // rax
  DWORD v12; // r12d
  const wchar_t *v13; // r13
  unsigned int ThreadId; // eax
  PETHREAD *v15; // rcx
  DWORD v16; // r15d
  int v17; // ebx
  char v18; // dl
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r10d
  __int64 v23; // r11
  char v24; // dl
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // r10d
  __int64 v28; // r11
  unsigned __int8 *v29; // rdx
  const char *v30; // rcx
  const wchar_t *v31; // rdx
  const wchar_t *v32; // rcx
  const char *v33; // rcx
  const char *hwnd; // rcx
  const wchar_t *v35; // rcx
  int v36; // [rsp+B0h] [rbp-80h] BYREF
  int v37; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v38; // [rsp+B8h] [rbp-78h] BYREF
  DWORD time; // [rsp+BCh] [rbp-74h] BYREF
  int v40; // [rsp+C0h] [rbp-70h] BYREF
  int v41; // [rsp+C4h] [rbp-6Ch] BYREF
  const wchar_t *v42; // [rsp+C8h] [rbp-68h] BYREF
  LPARAM v43; // [rsp+D0h] [rbp-60h] BYREF
  const char *v44; // [rsp+D8h] [rbp-58h] BYREF
  const wchar_t *lParam; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *wParam; // [rsp+E8h] [rbp-48h] BYREF
  const char *v47; // [rsp+F0h] [rbp-40h] BYREF
  const char *v48; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v49; // [rsp+100h] [rbp-30h] BYREF
  const char *v50; // [rsp+108h] [rbp-28h] BYREF
  int v51; // [rsp+110h] [rbp-20h] BYREF
  const wchar_t *v52; // [rsp+118h] [rbp-18h] BYREF
  struct tagBWND *v53; // [rsp+168h] [rbp+38h] BYREF

  v53 = a4;
  if ( !dword_1403B0AC0 || (qword_1403B0AD0 & 0x10) == 0 || (qword_1403B0AD8 & 0x10) != qword_1403B0AD8 )
  {
    return;
  }
  if ( a3 )
  {
    v8 = *((_QWORD *)a3 + 2);
    v9 = *(const char **)(*((_QWORD *)a3 + 17) + 104LL);
    if ( *(_DWORD *)(*((_QWORD *)a3 + 5) + 184LL) )
    {
      v10 = (const wchar_t *)*((_QWORD *)a3 + 23);
    }
    else
    {
      v10 = &pszFormat;
    }
    v42 = v10;
    v11 = *(_QWORD *)(v8 + 456);
    v12 = *(_DWORD *)(v11 + 56);
    v13 = (const wchar_t *)(v11 + 968);
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v8);
    v15 = (PETHREAD *)*((_QWORD *)a3 + 33);
    v16 = ThreadId;
    if ( v15 )
    {
      PsGetThreadId(*v15);
    }
    v17 = *((_DWORD *)a3 + 65);
  }
  else
  {
    v17 = 0;
    v42 = 0LL;
    v16 = 0;
    v12 = 0;
    v13 = 0LL;
    v9 = 0LL;
  }
  if ( IsPointerInputMessage(a1->message) )
  {
    LOWORD(v53) = a1->wParam;
    if ( (_WORD)v53 == 1 )
    {
      if ( (unsigned int)v20 > 4 && (v18 & 0x10) != 0 && (v23 & 0x10) == v23 )
      {
        hwnd = (const char *)a1->hwnd;
        v37 = a5;
        v38 = WORD1(a1->wParam);
        v44 = (const char *)*((_QWORD *)a2 + 58);
        time = a1->time;
        lParam = (const wchar_t *)a1->lParam;
        wParam = (const wchar_t *)a1->wParam;
        v43 = (LPARAM)hwnd;
        v47 = hwnd;
        v48 = v9;
        LODWORD(v53) = v17;
        v51 = v22;
        LODWORD(v52) = v16;
        v36 = v12;
        v49 = v13;
        v40 = v21;
        v41 = v21;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          (__int64)&dword_1403B0AC0,
          byte_140379EB7,
          v20,
          v21,
          (__int64)&v41,
          (__int64)&v40,
          (__int64)&v47,
          (__int64)&wParam,
          (__int64)&lParam,
          (__int64)&time,
          (__int64)&v44,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v43,
          &v49,
          (__int64)&v36,
          (__int64)&v52,
          (__int64)&v51,
          (__int64)&v53,
          &v42,
          &v48);
      }
    }
    else if ( (unsigned int)v20 > 4 && (v18 & 0x10) != 0 && (v23 & 0x10) == v23 )
    {
      v33 = (const char *)a1->hwnd;
      wParam = v42;
      v37 = a5;
      v36 = WORD1(a1->wParam);
      v43 = *((_QWORD *)a2 + 58);
      LODWORD(v52) = a1->time;
      v49 = (const wchar_t *)a1->lParam;
      v48 = (const char *)a1->wParam;
      v44 = v33;
      v50 = v33;
      v47 = v9;
      v41 = v17;
      v40 = v22;
      time = v16;
      v38 = v12;
      lParam = v13;
      v51 = v21;
      LODWORD(v42) = v21;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)&dword_1403B0AC0,
        byte_14037A0AB,
        v20,
        v21,
        (__int64)&v53,
        (__int64)&v42,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v48,
        (__int64)&v49,
        (__int64)&v52,
        (__int64)&v43,
        (__int64)&v36,
        (__int64)&v37,
        (__int64)&v44,
        &lParam,
        (__int64)&v38,
        (__int64)&time,
        (__int64)&v40,
        (__int64)&v41,
        &wParam,
        &v47);
    }
  }
  else if ( InputTraceLogging::IsMouseInputMessage(v19) )
  {
    if ( (unsigned int)v25 > 4 && (v24 & 0x10) != 0 && (v28 & 0x10) == v28 )
    {
      v29 = (unsigned __int8 *)&unk_140379FB7;
LABEL_24:
      v30 = (const char *)a1->hwnd;
      v47 = (const char *)v42;
      time = a5;
      v44 = (const char *)*((_QWORD *)a2 + 58);
      v38 = a1->time;
      v43 = a1->lParam;
      v49 = (const wchar_t *)a1->wParam;
      v36 = v26;
      v37 = v26;
      v48 = v30;
      lParam = (const wchar_t *)v30;
      wParam = v13;
      v40 = v12;
      v41 = v16;
      LODWORD(v42) = v27;
      LODWORD(v53) = v17;
      v50 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)&dword_1403B0AC0,
        v29,
        v25,
        v26,
        (__int64)&v36,
        (__int64)&v37,
        (__int64)&v48,
        (__int64)&v49,
        (__int64)&v43,
        (__int64)&v38,
        (__int64)&v44,
        (__int64)&time,
        (__int64)&lParam,
        &wParam,
        (__int64)&v40,
        (__int64)&v41,
        (__int64)&v42,
        (__int64)&v53,
        (const wchar_t **)&v47,
        &v50);
    }
  }
  else
  {
    if ( (unsigned int)v26 >= 0x100 )
    {
      if ( (unsigned int)v26 <= 0x109 )
      {
        if ( (unsigned int)v25 > 4 && (v24 & 0x10) != 0 && (v28 & 0x10) == v28 )
        {
          v35 = (const wchar_t *)a1->hwnd;
          v47 = (const char *)v42;
          time = a5;
          v44 = (const char *)*((_QWORD *)a2 + 58);
          v38 = a1->time;
          lParam = v35;
          v43 = (LPARAM)v35;
          v50 = v9;
          LODWORD(v53) = v17;
          LODWORD(v42) = v27;
          v41 = v16;
          v40 = v12;
          wParam = v13;
          v37 = v26;
          v36 = v26;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
            (__int64)&dword_1403B0AC0,
            byte_14037A2BA,
            v25,
            v26,
            (__int64)&v36,
            (__int64)&v37,
            (__int64)&v43,
            (__int64)&v38,
            (__int64)&v44,
            (__int64)&time,
            (__int64)&lParam,
            &wParam,
            (__int64)&v40,
            (__int64)&v41,
            (__int64)&v42,
            (__int64)&v53,
            (const wchar_t **)&v47,
            &v50);
        }
        return;
      }
    }
    else if ( (_DWORD)v26 == 255 )
    {
      if ( (unsigned int)v25 > 4 && (v24 & 0x10) != 0 && (v28 & 0x10) == v28 )
      {
        v31 = (const wchar_t *)a1->hwnd;
        v32 = (const wchar_t *)a1->lParam;
        v47 = (const char *)v42;
        time = a5;
        v44 = (const char *)*((_QWORD *)a2 + 58);
        v38 = a1->time;
        v48 = (const char *)a1->wParam;
        lParam = v31;
        v43 = (LPARAM)v32;
        v49 = v32;
        v52 = v31;
        v50 = v9;
        LODWORD(v53) = v17;
        LODWORD(v42) = v27;
        v41 = v16;
        v40 = v12;
        wParam = v13;
        v37 = 255;
        v36 = 255;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          (__int64)&dword_1403B0AC0,
          byte_14037A1BA,
          v25,
          v26,
          (__int64)&v36,
          (__int64)&v37,
          (__int64)&v52,
          (__int64)&v48,
          (__int64)&v49,
          (__int64)&v38,
          (__int64)&v43,
          (__int64)&v44,
          (__int64)&time,
          (__int64)&lParam,
          &wParam,
          (__int64)&v40,
          (__int64)&v41,
          (__int64)&v42,
          (__int64)&v53,
          (const wchar_t **)&v47,
          &v50);
      }
      return;
    }
    if ( ((_DWORD)v26 == 571 || (_DWORD)v26 == 572) && (unsigned int)v25 > 4 && (v24 & 0x10) != 0 && (v28 & 0x10) == v28 )
    {
      v29 = (unsigned __int8 *)&unk_14037A3A1;
      goto LABEL_24;
    }
  }
}
