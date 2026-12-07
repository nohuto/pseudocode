/*
 * XREFs of Display_CST
 * Callers:
 *     InitAcpiCStates
 * Callees:
 *     DisplayGenAddr
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

NTSTATUS __fastcall Display_CST(unsigned int *a1, __int64 a2, WPP_TRACE_CONTROL_BLOCK *a3, __int64 a4)
{
  NTSTATUS result; // eax
  unsigned int i; // edi
  __int64 v7; // [rsp+28h] [rbp-40h]
  char v8[4]; // [rsp+28h] [rbp-40h]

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
                   0x83u,
                   (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          result = WPP_RECORDER_SF_(
                     WPP_GLOBAL_Control->AutoLogContext,
                     5u,
                     (ULONG)2,
                     0x84u,
                     (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v8 = *a1;
            result = WPP_RECORDER_SF_D(
                       WPP_GLOBAL_Control->AutoLogContext,
                       5u,
                       (ULONG)2,
                       0x85u,
                       (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                       *(_DWORD *)v8);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            result = WPP_RECORDER_SF_(
                       WPP_GLOBAL_Control->AutoLogContext,
                       5u,
                       (ULONG)2,
                       0x86u,
                       (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
          }
        }
      }
    }
    for ( i = 0; i < *a1; ++i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v7) = i;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            (ULONG)2,
            0x87u,
            (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
            v7);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v7) = LOBYTE(a1[5 * i + 4]);
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              (ULONG)2,
              0x88u,
              (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
              v7);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              LODWORD(v7) = HIWORD(a1[5 * i + 4]);
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                (ULONG)2,
                0x89u,
                (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                v7);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                LODWORD(v7) = a1[5 * i + 5];
                WPP_RECORDER_SF_D(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0x8Au,
                  (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
                  v7);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0x8Bu,
                  (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
              }
            }
          }
        }
      }
      result = DisplayGenAddr((unsigned __int8 *)&a1[5 * i + 1], "    ", a3, a4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          result = WPP_RECORDER_SF_(
                     WPP_GLOBAL_Control->AutoLogContext,
                     5u,
                     (ULONG)2,
                     0x8Cu,
                     (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
        }
      }
    }
  }
  return result;
}
