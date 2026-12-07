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
  __int64 v7; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  const char *v11; // r14
  const wchar_t *v12; // rax
  __int64 v13; // rax
  DWORD v14; // r12d
  const wchar_t *v15; // r13
  unsigned int ThreadId; // eax
  PETHREAD *v17; // rcx
  DWORD v18; // r15d
  int v19; // ebx
  char v20; // dl
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // r10d
  __int64 v25; // r11
  char v26; // dl
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // r10d
  __int64 v30; // r11
  unsigned __int8 *v31; // rdx
  const char *v32; // rcx
  const wchar_t *v33; // rdx
  const wchar_t *v34; // rcx
  const char *v35; // rcx
  const char *hwnd; // rcx
  const wchar_t *v37; // rcx
  int v38; // [rsp+B0h] [rbp-80h] BYREF
  int v39; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v40; // [rsp+B8h] [rbp-78h] BYREF
  DWORD time; // [rsp+BCh] [rbp-74h] BYREF
  int v42; // [rsp+C0h] [rbp-70h] BYREF
  int v43; // [rsp+C4h] [rbp-6Ch] BYREF
  const wchar_t *v44; // [rsp+C8h] [rbp-68h] BYREF
  LPARAM v45; // [rsp+D0h] [rbp-60h] BYREF
  const char *v46; // [rsp+D8h] [rbp-58h] BYREF
  const wchar_t *lParam; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *wParam; // [rsp+E8h] [rbp-48h] BYREF
  const char *v49; // [rsp+F0h] [rbp-40h] BYREF
  const char *v50; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v51; // [rsp+100h] [rbp-30h] BYREF
  const char *v52; // [rsp+108h] [rbp-28h] BYREF
  int v53; // [rsp+110h] [rbp-20h] BYREF
  const wchar_t *v54; // [rsp+118h] [rbp-18h] BYREF
  struct tagBWND *v55; // [rsp+168h] [rbp+38h] BYREF

  v55 = a4;
  v7 = (unsigned int)dword_1403B0AC0;
  if ( !dword_1403B0AC0 )
  {
    return;
  }
  v9 = qword_1403B0AD0;
  if ( (qword_1403B0AD0 & 0x10) == 0 || (qword_1403B0AD8 & 0x10) != qword_1403B0AD8 )
  {
    return;
  }
  if ( a3 )
  {
    v10 = *((_QWORD *)a3 + 2);
    v11 = *(const char **)(*((_QWORD *)a3 + 17) + 104LL);
    if ( *(_DWORD *)(*((_QWORD *)a3 + 5) + 184LL) )
    {
      v12 = (const wchar_t *)*((_QWORD *)a3 + 23);
    }
    else
    {
      v12 = &pszFormat;
    }
    v44 = v12;
    v13 = *(_QWORD *)(v10 + 456);
    v14 = *(_DWORD *)(v13 + 56);
    v15 = (const wchar_t *)(v13 + 968);
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v10);
    v17 = (PETHREAD *)*((_QWORD *)a3 + 33);
    v18 = ThreadId;
    if ( v17 )
    {
      PsGetThreadId(*v17);
    }
    v19 = *((_DWORD *)a3 + 65);
    v9 = qword_1403B0AD0;
    v7 = (unsigned int)dword_1403B0AC0;
  }
  else
  {
    v19 = 0;
    v44 = 0LL;
    v18 = 0;
    v14 = 0;
    v15 = 0LL;
    v11 = 0LL;
  }
  if ( IsPointerInputMessage(a1->message, v9, v7) )
  {
    LOWORD(v55) = a1->wParam;
    if ( (_WORD)v55 == 1 )
    {
      if ( (unsigned int)v22 > 4 && (v20 & 0x10) != 0 && (v25 & 0x10) == v25 )
      {
        hwnd = (const char *)a1->hwnd;
        v39 = a5;
        v40 = WORD1(a1->wParam);
        v46 = (const char *)*((_QWORD *)a2 + 58);
        time = a1->time;
        lParam = (const wchar_t *)a1->lParam;
        wParam = (const wchar_t *)a1->wParam;
        v45 = (LPARAM)hwnd;
        v49 = hwnd;
        v50 = v11;
        LODWORD(v55) = v19;
        v53 = v24;
        LODWORD(v54) = v18;
        v38 = v14;
        v51 = v15;
        v42 = v23;
        v43 = v23;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          (__int64)&dword_1403B0AC0,
          byte_140379EB7,
          v22,
          v23,
          (__int64)&v43,
          (__int64)&v42,
          (__int64)&v49,
          (__int64)&wParam,
          (__int64)&lParam,
          (__int64)&time,
          (__int64)&v46,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v45,
          &v51,
          (__int64)&v38,
          (__int64)&v54,
          (__int64)&v53,
          (__int64)&v55,
          &v44,
          &v50);
      }
    }
    else if ( (unsigned int)v22 > 4 && (v20 & 0x10) != 0 && (v25 & 0x10) == v25 )
    {
      v35 = (const char *)a1->hwnd;
      wParam = v44;
      v39 = a5;
      v38 = WORD1(a1->wParam);
      v45 = *((_QWORD *)a2 + 58);
      LODWORD(v54) = a1->time;
      v51 = (const wchar_t *)a1->lParam;
      v50 = (const char *)a1->wParam;
      v46 = v35;
      v52 = v35;
      v49 = v11;
      v43 = v19;
      v42 = v24;
      time = v18;
      v40 = v14;
      lParam = v15;
      v53 = v23;
      LODWORD(v44) = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)&dword_1403B0AC0,
        byte_14037A0AB,
        v22,
        v23,
        (__int64)&v55,
        (__int64)&v44,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v50,
        (__int64)&v51,
        (__int64)&v54,
        (__int64)&v45,
        (__int64)&v38,
        (__int64)&v39,
        (__int64)&v46,
        &lParam,
        (__int64)&v40,
        (__int64)&time,
        (__int64)&v42,
        (__int64)&v43,
        &wParam,
        &v49);
    }
  }
  else if ( InputTraceLogging::IsMouseInputMessage(v21) )
  {
    if ( (unsigned int)v27 > 4 && (v26 & 0x10) != 0 && (v30 & 0x10) == v30 )
    {
      v31 = (unsigned __int8 *)&unk_140379FB7;
LABEL_24:
      v32 = (const char *)a1->hwnd;
      v49 = (const char *)v44;
      time = a5;
      v46 = (const char *)*((_QWORD *)a2 + 58);
      v40 = a1->time;
      v45 = a1->lParam;
      v51 = (const wchar_t *)a1->wParam;
      v38 = v28;
      v39 = v28;
      v50 = v32;
      lParam = (const wchar_t *)v32;
      wParam = v15;
      v42 = v14;
      v43 = v18;
      LODWORD(v44) = v29;
      LODWORD(v55) = v19;
      v52 = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)&dword_1403B0AC0,
        v31,
        v27,
        v28,
        (__int64)&v38,
        (__int64)&v39,
        (__int64)&v50,
        (__int64)&v51,
        (__int64)&v45,
        (__int64)&v40,
        (__int64)&v46,
        (__int64)&time,
        (__int64)&lParam,
        &wParam,
        (__int64)&v42,
        (__int64)&v43,
        (__int64)&v44,
        (__int64)&v55,
        (const wchar_t **)&v49,
        &v52);
    }
  }
  else
  {
    if ( (unsigned int)v28 >= 0x100 )
    {
      if ( (unsigned int)v28 <= 0x109 )
      {
        if ( (unsigned int)v27 > 4 && (v26 & 0x10) != 0 && (v30 & 0x10) == v30 )
        {
          v37 = (const wchar_t *)a1->hwnd;
          v49 = (const char *)v44;
          time = a5;
          v46 = (const char *)*((_QWORD *)a2 + 58);
          v40 = a1->time;
          lParam = v37;
          v45 = (LPARAM)v37;
          v52 = v11;
          LODWORD(v55) = v19;
          LODWORD(v44) = v29;
          v43 = v18;
          v42 = v14;
          wParam = v15;
          v39 = v28;
          v38 = v28;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
            (__int64)&dword_1403B0AC0,
            byte_14037A2BA,
            v27,
            v28,
            (__int64)&v38,
            (__int64)&v39,
            (__int64)&v45,
            (__int64)&v40,
            (__int64)&v46,
            (__int64)&time,
            (__int64)&lParam,
            &wParam,
            (__int64)&v42,
            (__int64)&v43,
            (__int64)&v44,
            (__int64)&v55,
            (const wchar_t **)&v49,
            &v52);
        }
        return;
      }
    }
    else if ( (_DWORD)v28 == 255 )
    {
      if ( (unsigned int)v27 > 4 && (v26 & 0x10) != 0 && (v30 & 0x10) == v30 )
      {
        v33 = (const wchar_t *)a1->hwnd;
        v34 = (const wchar_t *)a1->lParam;
        v49 = (const char *)v44;
        time = a5;
        v46 = (const char *)*((_QWORD *)a2 + 58);
        v40 = a1->time;
        v50 = (const char *)a1->wParam;
        lParam = v33;
        v45 = (LPARAM)v34;
        v51 = v34;
        v54 = v33;
        v52 = v11;
        LODWORD(v55) = v19;
        LODWORD(v44) = v29;
        v43 = v18;
        v42 = v14;
        wParam = v15;
        v39 = 255;
        v38 = 255;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          (__int64)&dword_1403B0AC0,
          byte_14037A1BA,
          v27,
          v28,
          (__int64)&v38,
          (__int64)&v39,
          (__int64)&v54,
          (__int64)&v50,
          (__int64)&v51,
          (__int64)&v40,
          (__int64)&v45,
          (__int64)&v46,
          (__int64)&time,
          (__int64)&lParam,
          &wParam,
          (__int64)&v42,
          (__int64)&v43,
          (__int64)&v44,
          (__int64)&v55,
          (const wchar_t **)&v49,
          &v52);
      }
      return;
    }
    if ( ((_DWORD)v28 == 571 || (_DWORD)v28 == 572) && (unsigned int)v27 > 4 && (v26 & 0x10) != 0 && (v30 & 0x10) == v30 )
    {
      v31 = (unsigned __int8 *)&unk_14037A3A1;
      goto LABEL_24;
    }
  }
}
