/*
 * XREFs of ?SetSystemCapture@Mouse@InputTraceLogging@@SAXAEBVCInputDest@@@Z
 * Callers:
 *     ?Set@MouseOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4443AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Mouse::SetSystemCapture(const struct CInputDest *a1)
{
  CInputDest *v1; // rcx
  struct tagWND *UserWindow; // rax
  __int64 v3; // r8
  __int64 WindowDetails; // rax
  __int128 v5; // xmm1
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // [rsp+60h] [rbp-19h] BYREF
  __int128 v9; // [rsp+68h] [rbp-11h] BYREF
  const WCHAR *v10; // [rsp+78h] [rbp-1h] BYREF
  __int128 v11; // [rsp+80h] [rbp+7h]
  __int128 v12; // [rsp+90h] [rbp+17h]
  __int64 v13; // [rsp+A0h] [rbp+27h]
  _BYTE v14[40]; // [rsp+A8h] [rbp+2Fh] BYREF
  int v15; // [rsp+E8h] [rbp+6Fh] BYREF
  int v16; // [rsp+F0h] [rbp+77h] BYREF
  int v17; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( dword_1402ABEE8 )
  {
    if ( (qword_1402ABEF8 & 0x40) != 0 && (qword_1402ABF00 & 0x40) == qword_1402ABF00 )
    {
      CInputDest::GetBaseWindow(a1);
      UserWindow = CInputDest::GetUserWindow(v1);
      WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v14, (__int64)UserWindow, v3);
      v5 = *(_OWORD *)(WindowDetails + 16);
      v11 = *(_OWORD *)WindowDetails;
      v13 = *(_QWORD *)(WindowDetails + 32);
      v12 = v5;
      if ( (unsigned int)dword_1402ABEE8 > 4 && tlgKeywordOn((__int64)&dword_1402ABEE8, 64LL) )
      {
        v9 = v11;
        v15 = HIDWORD(v13);
        v16 = v13;
        v17 = HIDWORD(v12);
        v10 = (const WCHAR *)v12;
        v8 = DWORD2(v12);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          (__int64)&dword_1402ABEE8,
          byte_14028E20A,
          v6,
          v7,
          &v10,
          (__int64)&v8,
          (__int64)&v17,
          (__int64)&v16,
          (__int64)&v15,
          (const WCHAR **)&v9 + 1,
          (void **)&v9);
      }
    }
  }
}
