/*
 * XREFs of ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 * Callers:
 *     rimObsDeliverToExclusiveObservers
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessHidInput
 *     rimProcessInjectedDeviceBuffers
 *     rimProcessMouseInput
 *     RIMQueueKeyboardInput
 *     RIMQueueMouseInput
 *     rimSignalReadComplete
 *     rimStackAttachAndProcessInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?DropReasonToString@InputTraceLogging@@CAPEBDW4DropReason@RIM@1@@Z
 *     _tlgKeywordOn
 */

char __fastcall InputTraceLogging::RIM::DropInput(__int64 a1, int a2)
{
  int v2; // eax
  const char *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int8 *v6; // rdx
  int v7; // r9d
  int v8; // r9d
  const char *v10; // [rsp+40h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  if ( v2 )
  {
    if ( v2 == 2 )
    {
      v2 = *(_DWORD *)(a1 + 184);
      if ( (v2 & 0x80u) != 0 )
      {
        if ( (unsigned int)dword_1402ABEE8 > 4 && (qword_1402ABEF8 & 0x100) != 0 )
        {
          LOBYTE(v2) = 0;
          if ( (qword_1402ABF00 & 0x100) == qword_1402ABF00 )
          {
            v3 = InputTraceLogging::DropReasonToString(a2);
            v6 = (unsigned __int8 *)&unk_140287964;
            goto LABEL_14;
          }
        }
      }
      else if ( (unsigned int)dword_1402ABEE8 > 4 && (qword_1402ABEF8 & 0x100) != 0 )
      {
        LOBYTE(v2) = 0;
        if ( (qword_1402ABF00 & 0x100) == qword_1402ABF00 )
        {
          v3 = InputTraceLogging::DropReasonToString(a2);
          v6 = (unsigned __int8 *)&unk_140287932;
LABEL_14:
          v10 = v3;
          v11 = v4;
          LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
                         (__int64)&dword_1402ABEE8,
                         v6,
                         v4,
                         v5,
                         (__int64)&v11,
                         (void **)&v10);
        }
      }
    }
    else if ( v2 == 1 && (unsigned int)dword_1402ABEE8 > 4 )
    {
      LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1402ABEE8, 256LL);
      if ( (_BYTE)v2 )
      {
        v3 = InputTraceLogging::DropReasonToString(v8);
        v6 = (unsigned __int8 *)&unk_1402878FB;
        goto LABEL_14;
      }
    }
  }
  else if ( (unsigned int)dword_1402ABEE8 > 4 )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1402ABEE8, 256LL);
    if ( (_BYTE)v2 )
    {
      v3 = InputTraceLogging::DropReasonToString(v7);
      v6 = (unsigned __int8 *)&unk_14028799A;
      goto LABEL_14;
    }
  }
  return v2;
}
