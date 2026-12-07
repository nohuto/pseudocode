/*
 * XREFs of Display_PSS
 * Callers:
 *     InitAcpiPerfStates
 *     ValidatePssCore
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_i
 */

NTSTATUS __fastcall Display_PSS(unsigned __int32 *a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  unsigned __int32 i; // esi
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v7[8]; // [rsp+28h] [rbp-40h]

  if ( a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        result = WPP_RECORDER_SF_(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0x5Eu,
                   (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        result = WPP_RECORDER_SF_(
                   WPP_GLOBAL_Control->AutoLogContext,
                   5u,
                   (ULONG)2,
                   0x5Fu,
                   (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
    }
    for ( i = 0; i < *a1; ++i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v7 = i;
          result = WPP_RECORDER_SF_D(
                     WPP_GLOBAL_Control->AutoLogContext,
                     5u,
                     (ULONG)2,
                     0x60u,
                     (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                     *(_QWORD *)v7);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          result = i;
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v7 = a1[12 * i + 2];
            result = WPP_RECORDER_SF_D(
                       WPP_GLOBAL_Control->AutoLogContext,
                       5u,
                       (ULONG)2,
                       0x61u,
                       (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                       *(_QWORD *)v7);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v7 = a1[12 * i + 3];
              result = WPP_RECORDER_SF_D(
                         WPP_GLOBAL_Control->AutoLogContext,
                         5u,
                         (ULONG)2,
                         0x62u,
                         (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                         *(_QWORD *)v7);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                *(_DWORD *)v7 = a1[12 * i + 4];
                result = WPP_RECORDER_SF_D(
                           WPP_GLOBAL_Control->AutoLogContext,
                           5u,
                           (ULONG)2,
                           0x63u,
                           (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                           *(_QWORD *)v7);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  *(_DWORD *)v7 = a1[12 * i + 5];
                  result = WPP_RECORDER_SF_D(
                             WPP_GLOBAL_Control->AutoLogContext,
                             5u,
                             (ULONG)2,
                             0x64u,
                             (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                             *(_QWORD *)v7);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    *(_QWORD *)v7 = *(_QWORD *)&a1[12 * i + 6];
                    result = WPP_RECORDER_SF_i(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x65u, MessageGuid);
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      *(_QWORD *)v7 = *(_QWORD *)&a1[12 * i + 8];
                      result = WPP_RECORDER_SF_i(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x66u, MessageGuid);
                    }
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        *(_QWORD *)v7 = *(_QWORD *)&a1[12 * i + 10];
                        result = WPP_RECORDER_SF_i(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x67u, MessageGuid);
                      }
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                        {
                          *(_QWORD *)v7 = *(_QWORD *)&a1[12 * i + 12];
                          result = WPP_RECORDER_SF_i(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x68u, MessageGuid);
                        }
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                          {
                            result = WPP_RECORDER_SF_(
                                       WPP_GLOBAL_Control->AutoLogContext,
                                       5u,
                                       (ULONG)2,
                                       0x69u,
                                       (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
