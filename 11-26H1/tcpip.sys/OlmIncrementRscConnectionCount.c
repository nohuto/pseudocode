/*
 * XREFs of OlmIncrementRscConnectionCount
 * Callers:
 *     TcpTcbExtractDatagram
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 */

int __fastcall OlmIncrementRscConnectionCount(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  int v4; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v5[3]; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  void *v8; // [rsp+60h] [rbp+17h]
  int v9; // [rsp+68h] [rbp+1Fh]
  int v10; // [rsp+6Ch] [rbp+23h]
  int *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  _DWORD *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  v1 = *(_QWORD *)(a1 + 920);
  if ( v1 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(v1 + 8) + 24LL);
    LODWORD(v1) = _InterlockedIncrement((volatile signed __int32 *)(v2 + 108));
    if ( (_DWORD)v1 == 1 )
    {
      LODWORD(v1) = *(_DWORD *)(v2 + 104);
      if ( (v1 & 4) == 0 )
      {
        LODWORD(v1) = v1 | 4;
        *(_DWORD *)(v2 + 104) = v1;
        if ( (unsigned int)dword_14022C448 > 5 && (qword_14022C458 & 0x200000000000LL) != 0 )
        {
          LODWORD(v1) = 0;
          if ( (qword_14022C460 & 0x200000000000LL) == qword_14022C460 )
          {
            v4 = *(_DWORD *)(v2 + 100);
            v11 = &v4;
            v5[0] = *(unsigned __int16 *)(v2 + 90);
            v13 = v5;
            UserData.Ptr = (ULONGLONG)off_14022C450;
            v12 = 4LL;
            v14 = 4LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 0x200000000000LL;
            UserData.Size = *(unsigned __int16 *)off_14022C450;
            v8 = &unk_1401FBA50;
            v10 = 1;
            UserData.Reserved = 2;
            v9 = 41;
            v5[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            LODWORD(v1) = EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
          }
        }
      }
    }
  }
  return v1;
}
