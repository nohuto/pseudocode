/*
 * XREFs of RtlNtStatusToDosErrorNoTeb
 * Callers:
 *     RtlNtStatusToDosError
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlNtStatusToDosErrorNoTeb(NTSTATUS Status)
{
  ULONG result; // eax
  unsigned int v2; // r9d
  unsigned int v3; // edx
  unsigned int v4; // r8d
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // r8d
  int v8; // eax

  if ( !Status )
  {
    return 0;
  }
  if ( Status == STATUS_PENDING )
  {
    return 997;
  }
  result = Status;
  if ( (Status & 0x20000000) == 0 )
  {
    if ( (Status & 0xFF0000) == 0x70000 && ((HIBYTE(Status) - 128) & 0xFFFFFFBF) == 0 )
    {
      return (unsigned __int16)Status;
    }
    v2 = Status & 0xCFFFFFFF;
    v3 = 344;
    if ( (Status & 0xF0000000) != 0xD0000000 )
    {
      v2 = Status;
    }
    v4 = 0;
    while ( 1 )
    {
      v5 = (v4 + v3) >> 1;
      v6 = RtlpRunTable[2 * v5];
      if ( v2 >= v6 )
      {
        v7 = v2 - v6;
        if ( v2 - v6 < (unsigned __int8)byte_140034164[8 * v5] )
        {
          v8 = (unsigned __int16)word_140034166[4 * v5];
          if ( byte_140034165[8 * v5] == 1 )
          {
            return (unsigned __int16)RtlpStatusTable[v7 + v8];
          }
          else
          {
            return (unsigned __int16)RtlpStatusTable[2 * v7 + v8] | ((unsigned __int16)RtlpStatusTable[2 * v7 + 1 + v8] << 16);
          }
        }
        v4 = v5 + 1;
      }
      else
      {
        v3 = v5 - 1;
      }
      if ( v4 > v3 )
      {
        result = 317;
        if ( HIWORD(v2) == 49153 )
        {
          return (unsigned __int16)v2;
        }
        return result;
      }
    }
  }
  return result;
}
