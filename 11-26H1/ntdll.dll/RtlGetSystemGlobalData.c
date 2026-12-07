/*
 * XREFs of RtlGetSystemGlobalData
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

DWORD RtlGetSystemGlobalData(RTL_SYSTEM_GLOBAL_DATA_ID DataId, PVOID Buffer, DWORD Size)
{
  DWORD result; // eax
  _DWORD *SharedData; // rcx
  _DWORD *v6; // r8
  _DWORD *v7; // rax
  _DWORD *v8; // rdx
  __int64 i; // [rsp+48h] [rbp+20h]
  __int64 v10; // [rsp+48h] [rbp+20h]

  if ( DataId == GlobalDataIdRngSeedVersion )
  {
    if ( Size == 8 )
    {
      *(_QWORD *)Buffer = SharedUserData.RNGSeedVersion;
      return 0;
    }
    else
    {
      return -1073741306;
    }
  }
  else
  {
    switch ( DataId )
    {
      case GlobalDataIdInterruptTime:
        if ( Size != 8 )
        {
          return -1073741306;
        }
        for ( i = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              SharedUserData.InterruptTime.High1Time != SharedUserData.InterruptTime.High2Time;
              i = *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
        {
          _mm_pause();
        }
        goto LABEL_19;
      case GlobalDataIdTimeZoneBias:
        if ( Size != 8 )
        {
          return -1073741306;
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          SharedData = NtCurrentPeb()->SharedData;
          v6 = SharedData + 148;
          v7 = SharedData + 149;
          v8 = SharedData + 150;
        }
        else
        {
          v7 = (_DWORD *)(&SharedUserData + 36);
          v8 = (_DWORD *)(&SharedUserData + 40);
          v6 = (_DWORD *)(&SharedUserData + 32);
        }
        LODWORD(i) = *v6;
        HIDWORD(i) = *v7;
        if ( *v7 == *v8 )
        {
LABEL_19:
          *(_QWORD *)Buffer = i;
          result = 0;
        }
        else
        {
          do
          {
            _mm_pause();
          }
          while ( *v7 != *v8 );
          HIDWORD(v10) = *v7;
          LODWORD(v10) = *v6;
          *(_QWORD *)Buffer = v10;
          result = 0;
        }
        break;
      case GlobalDataIdImageNumberLow:
        if ( Size != 2 )
        {
          return -1073741306;
        }
        *(_WORD *)Buffer = SharedUserData.ImageNumberLow;
        result = 0;
        break;
      case GlobalDataIdImageNumberHigh:
        if ( Size != 2 )
        {
          return -1073741306;
        }
        *(_WORD *)Buffer = SharedUserData.ImageNumberHigh;
        result = 0;
        break;
      case GlobalDataIdTimeZoneId:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          *(_DWORD *)Buffer = *((_DWORD *)NtCurrentPeb()->SharedData + 146);
        }
        else
        {
          *(_DWORD *)Buffer = SharedUserData.TimeZoneId;
        }
        result = 0;
        break;
      case GlobalDataIdNtMajorVersion:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        *(_DWORD *)Buffer = SharedUserData.NtMajorVersion;
        result = 0;
        break;
      case GlobalDataIdNtMinorVersion:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        *(_DWORD *)Buffer = SharedUserData.NtMinorVersion;
        result = 0;
        break;
      case GlobalDataIdSystemExpirationDate:
        if ( Size != 8 )
        {
          return -1073741306;
        }
        *(_QWORD *)Buffer = SharedUserData.SystemExpirationDate.QuadPart;
        result = 0;
        break;
      case GlobalDataIdKdDebuggerEnabled:
        if ( Size != 1 )
        {
          return -1073741306;
        }
        *(_BYTE *)Buffer = SharedUserData.KdDebuggerEnabled;
        result = 0;
        break;
      case GlobalDataIdCyclesPerYield:
        if ( Size != 2 )
        {
          return -1073741306;
        }
        *(_WORD *)Buffer = SharedUserData.CyclesPerYield;
        result = 0;
        break;
      case GlobalDataIdSafeBootMode:
        if ( Size != 1 )
        {
          return -1073741306;
        }
        *(_BYTE *)Buffer = SharedUserData.SafeBootMode;
        result = 0;
        break;
      case GlobalDataIdLastSystemRITEventTickCount:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        *(_DWORD *)Buffer = SharedUserData.LastSystemRITEventTickCount;
        result = 0;
        break;
      case GlobalDataIdConsoleSharedDataFlags:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        *(_DWORD *)Buffer = SharedUserData.SharedDataFlags;
        result = 0;
        break;
      case GlobalDataIdQpcBypassEnabled:
        if ( Size != 1 )
        {
          return -1073741306;
        }
        *(_BYTE *)Buffer = SharedUserData.QpcBypassEnabled;
        result = 0;
        break;
      case GlobalDataIdQpcData:
        if ( Size != 2 )
        {
          return -1073741306;
        }
        *(_WORD *)Buffer = SharedUserData.QpcData;
        result = 0;
        break;
      case GlobalDataIdQpcBias:
        if ( Size != 8 )
        {
          return -1073741306;
        }
        *(_QWORD *)Buffer = SharedUserData.QpcBias;
        result = 0;
        break;
      default:
        result = -1073741811;
        break;
    }
  }
  return result;
}
