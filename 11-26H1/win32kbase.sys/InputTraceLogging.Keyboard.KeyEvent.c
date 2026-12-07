/*
 * XREFs of ?KeyEvent@Keyboard@InputTraceLogging@@SAXAEBUtagINPUT_MESSAGE_SOURCE@@HPEAXKHHPEAUHKL__@@E@Z
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4444AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@444@Z
 *     ?DeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     ?OriginIdToString@InputTraceLogging@@CAPEBDW4tagINPUT_MESSAGE_ORIGIN_ID@@@Z
 */

void __fastcall InputTraceLogging::Keyboard::KeyEvent(
        const struct tagINPUT_MESSAGE_SOURCE *a1,
        __int64 a2,
        void *a3,
        int a4,
        int a5,
        int a6,
        HKL a7,
        char a8)
{
  int v8; // r14d
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // edi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // edi
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  int v43; // ebx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // edi
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  int v51; // ebx
  unsigned __int64 v52; // rcx
  __int64 v53; // r8
  __int16 v54; // di
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r8
  int v59; // ecx
  enum tagINPUT_MESSAGE_ORIGIN_ID originId; // ecx
  const char *v61; // rax
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // ecx
  __int64 v63; // r8
  __int64 v64; // r9
  _BYTE v65[2]; // [rsp+98h] [rbp-29h] BYREF
  __int16 v66; // [rsp+9Ah] [rbp-27h] BYREF
  unsigned int v67; // [rsp+9Ch] [rbp-25h] BYREF
  unsigned int v68; // [rsp+A0h] [rbp-21h] BYREF
  int v69; // [rsp+A4h] [rbp-1Dh] BYREF
  int v70; // [rsp+A8h] [rbp-19h] BYREF
  int v71; // [rsp+ACh] [rbp-15h] BYREF
  int v72; // [rsp+B0h] [rbp-11h] BYREF
  int v73; // [rsp+B4h] [rbp-Dh] BYREF
  int v74; // [rsp+B8h] [rbp-9h] BYREF
  void *v75; // [rsp+C0h] [rbp-1h] BYREF
  const char *v76; // [rsp+C8h] [rbp+7h] BYREF
  const char *v77; // [rsp+D0h] [rbp+Fh] BYREF
  int v78; // [rsp+110h] [rbp+4Fh]

  v78 = a2;
  v8 = 0;
  if ( dword_1402ABEE8 && (qword_1402ABEF8 & 0x4000) != 0 && (qword_1402ABF00 & 0x4000) == qword_1402ABF00 )
  {
    v12 = *(_BYTE *)(W32GetUserSessionState(0x4000LL, a2, a3) + 15348) & 1;
    v19 = v12 | 2;
    if ( (*(_BYTE *)(W32GetUserSessionState(v14, v13, v15) + 15384) & 1) == 0 )
    {
      v19 = v12;
    }
    v23 = v19 | 4;
    if ( (*(_BYTE *)(W32GetUserSessionState(v17, v16, v18) + 15384) & 4) == 0 )
    {
      v23 = v19;
    }
    v27 = v23 | 8;
    if ( (*(_BYTE *)(W32GetUserSessionState(v21, v20, v22) + 15348) & 0x10) == 0 )
    {
      v27 = v23;
    }
    v31 = v27 | 0x10;
    if ( (*(_BYTE *)(W32GetUserSessionState(v25, v24, v26) + 15385) & 1) == 0 )
    {
      v31 = v27;
    }
    v35 = v31 | 0x20;
    if ( (*(_BYTE *)(W32GetUserSessionState(v29, v28, v30) + 15385) & 4) == 0 )
    {
      v35 = v31;
    }
    v39 = v35 | 0x40;
    if ( (*(_BYTE *)(W32GetUserSessionState(v33, v32, v34) + 15348) & 4) == 0 )
    {
      v39 = v35;
    }
    v43 = v39 | 0x80;
    if ( (*(_BYTE *)(W32GetUserSessionState(v37, v36, v38) + 15384) & 0x10) == 0 )
    {
      v43 = v39;
    }
    v47 = v43 | 0x100;
    if ( (*(_BYTE *)(W32GetUserSessionState(v41, v40, v42) + 15384) & 0x40) == 0 )
    {
      v47 = v43;
    }
    v51 = v47 | 0x200;
    if ( (*(_BYTE *)(W32GetUserSessionState(v45, v44, v46) + 15366) & 0x40) == 0 )
    {
      v51 = v47;
    }
    v54 = v51 | 0x400;
    if ( (*(_BYTE *)(W32GetUserSessionState(v49, v48, v50) + 15367) & 1) == 0 )
    {
      v54 = v51;
    }
    LOBYTE(v51) = a8;
    if ( (v54 & 0x648) == 0 )
    {
      if ( (unsigned __int8)(a8 - 48) <= 0x3Fu
        && (v52 = 0xFFFF07FFFFFFFFFFuLL, _bittest64((const __int64 *)&v52, (unsigned int)(v51 - 48)))
        || (unsigned __int8)(a8 + 70) <= 6u
        || (unsigned __int8)(a8 + 37) <= 7u )
      {
        LOBYTE(v51) = -1;
      }
    }
    if ( (unsigned int)dword_1402ABEE8 > 4
      && (qword_1402ABEF8 & 0x4000) != 0
      && (qword_1402ABF00 & 0x4000) == qword_1402ABF00 )
    {
      v67 = *(_DWORD *)(W32GetUserSessionState(v52, 0x4000LL, v53) + 21636);
      v68 = *(_DWORD *)(W32GetUserSessionState(v67, v55, v56) + 21740);
      LOBYTE(v8) = v78 == 0;
      v59 = *(unsigned __int16 *)(W32GetUserSessionState(v68, v57, v58) + 13870);
      v70 = (int)a7;
      v71 = a6;
      v69 = v59;
      originId = a1->originId;
      v72 = a5;
      v66 = v54;
      v65[0] = v51;
      v73 = a4;
      v75 = a3;
      v74 = v8;
      v61 = InputTraceLogging::OriginIdToString(originId);
      deviceType = a1->deviceType;
      v76 = v61;
      v77 = InputTraceLogging::DeviceTypeToString(deviceType);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1402ABEE8,
        byte_14028D93A,
        v63,
        v64,
        (void **)&v77,
        (void **)&v76,
        (__int64)&v74,
        (__int64)&v75,
        (__int64)&v73,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v70,
        (__int64)v65,
        (__int64)&v66,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v67);
    }
  }
}
