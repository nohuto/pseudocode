/*
 * XREFs of LogInputQueueWakeTransfer
 * Callers:
 *     ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 */

int __fastcall LogInputQueueWakeTransfer(__int64 a1, __int64 a2, __int64 *a3)
{
  _UNKNOWN **WindowDetails; // rax
  __int64 v4; // rdi
  __int64 v8; // r8
  int v9; // r15d
  __int64 v10; // r8
  int v11; // r13d
  unsigned int v12; // ebx
  __int128 v13; // xmm1
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v23; // [rsp+B8h] [rbp-80h] BYREF
  int v24; // [rsp+BCh] [rbp-7Ch] BYREF
  int v25; // [rsp+C0h] [rbp-78h] BYREF
  int v26; // [rsp+C4h] [rbp-74h] BYREF
  int v27; // [rsp+C8h] [rbp-70h] BYREF
  unsigned int ThreadId; // [rsp+CCh] [rbp-6Ch] BYREF
  int v29; // [rsp+D0h] [rbp-68h] BYREF
  int v30; // [rsp+D4h] [rbp-64h] BYREF
  unsigned int v31; // [rsp+D8h] [rbp-60h] BYREF
  unsigned int v32; // [rsp+DCh] [rbp-5Ch] BYREF
  int v33; // [rsp+E0h] [rbp-58h] BYREF
  int v34; // [rsp+E4h] [rbp-54h] BYREF
  __int128 v35; // [rsp+E8h] [rbp-50h] BYREF
  const wchar_t *v36; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v37; // [rsp+100h] [rbp-38h] BYREF
  __int128 v38; // [rsp+108h] [rbp-30h]
  __int128 v39; // [rsp+118h] [rbp-20h]
  void *v40; // [rsp+128h] [rbp-10h]
  _BYTE v41[40]; // [rsp+130h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+180h] [rbp+48h] BYREF
  int v43; // [rsp+1A0h] [rbp+68h] BYREF

  WindowDetails = &retaddr;
  v4 = 0LL;
  if ( dword_1403B0AF8 )
  {
    v8 = *(_QWORD *)(a1 + 464);
    v9 = *(_DWORD *)(v8 + 56);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v8 + 40);
      if ( v10 )
      {
        v11 = *(_DWORD *)(v10 + 24);
        LODWORD(WindowDetails) = SharedUserData.TickCount.LowPart;
        v12 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(v10 + 48);
        if ( v12 >= 0x32 )
        {
          WindowDetails = (_UNKNOWN **)InputTraceLogging::GetWindowDetails((__int64)v41, (__int64)a3);
          v13 = *((_OWORD *)WindowDetails + 1);
          v38 = *(_OWORD *)WindowDetails;
          v40 = WindowDetails[4];
          v39 = v13;
          if ( (unsigned int)dword_1403B0AF8 > 5 )
          {
            v35 = v38;
            v43 = HIDWORD(v40);
            v23 = (int)v40;
            v24 = HIDWORD(v39);
            v36 = (const wchar_t *)v39;
            v25 = DWORD2(v39);
            if ( a3 )
            {
              v4 = *a3;
            }
            v14 = *(_QWORD *)(a2 + 480);
            v37 = v4;
            v15 = *(_DWORD *)(v14 + 4);
            v16 = *(_QWORD *)(a2 + 480);
            v26 = v15;
            v27 = *(_DWORD *)(v16 + 8);
            ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a2);
            v17 = *(_QWORD *)(a1 + 480);
            v29 = *(_DWORD *)(v17 + 4);
            v30 = *(_DWORD *)(v17 + 8);
            v18 = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
            v32 = v12;
            v31 = v18;
            v33 = v11;
            v34 = v9;
            LODWORD(WindowDetails) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
                                       v19,
                                       byte_140379A3C,
                                       v20,
                                       v21,
                                       (__int64)&v34,
                                       (__int64)&v33,
                                       (__int64)&v32,
                                       (__int64)&v31,
                                       (__int64)&v30,
                                       (__int64)&v29,
                                       (__int64)&ThreadId,
                                       (__int64)&v27,
                                       (__int64)&v26,
                                       (__int64)&v37,
                                       &v36,
                                       (__int64)&v25,
                                       (__int64)&v24,
                                       (__int64)&v23,
                                       (__int64)&v43,
                                       (const wchar_t **)&v35 + 1,
                                       (const char **)&v35);
          }
        }
      }
    }
  }
  return (int)WindowDetails;
}
