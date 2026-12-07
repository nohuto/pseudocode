/*
 * XREFs of PspVsmLogBugCheckCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     WheaLogInternalEvent
 */

void __fastcall PspVsmLogBugCheckCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _OWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  _DWORD *v4; // r9
  __int64 v5; // r8
  unsigned int v6; // eax
  unsigned __int64 v7; // rdx
  __int64 i; // rdx
  unsigned int v9; // eax
  unsigned __int64 v10; // r8
  __int64 j; // rcx

  if ( PspIumLogBuffer )
  {
    ReasonSpecificData[1] = xmmword_140033A30;
    *((_QWORD *)ReasonSpecificData + 4) = PspIumLogBuffer;
    *((_DWORD *)ReasonSpecificData + 10) = 0x2000;
    memset_0(&unk_140F0AAA0, 0, 0x100uLL);
    v4 = PspIumLogBuffer;
    v5 = 0LL;
    SkStackDumpEventLog.Header.Signature = 1733060695;
    SkStackDumpEventLog.Header.Version = 1;
    *(_QWORD *)&SkStackDumpEventLog.Header.Length = 288LL;
    SkStackDumpEventLog.Header.Id = WheaEventLogEntryIdSELBugCheckStackDump;
    SkStackDumpEventLog.Header.OwnerTag = -2147483541;
    SkStackDumpEventLog.Header.Flags.AsULONG = 24;
    SkStackDumpEventLog.Header.PayloadLength = 256;
    while ( 1 )
    {
      v6 = v4[3];
      v7 = v6;
      if ( v6 >= 0x26 )
      {
        v7 = 38LL;
      }
      if ( (unsigned int)v5 >= v7 )
      {
        break;
      }
      *((_DWORD *)&SkStackDumpEventLog + v5 + 24) = v4[2 * v5 + 293];
      *((_BYTE *)&SkStackDumpEventLog + v5 + 248) = v4[2 * v5 + 292];
      v5 = (unsigned int)(v5 + 1);
    }
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v9 = v4[2];
      v10 = v9;
      if ( v9 >= 8 )
      {
        v10 = 8LL;
      }
      if ( (unsigned int)i >= v10 )
      {
        break;
      }
      for ( j = 0LL; j != 8; ++j )
      {
        *((_BYTE *)&SkStackDumpEventLog + 8 * i + j + 32) = *((_BYTE *)&v4[18 * i + 4] + 2 * j);
      }
    }
    WheaLogInternalEvent(&SkStackDumpEventLog);
  }
}
