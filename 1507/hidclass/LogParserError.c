/*
 * XREFs of LogParserError @ 0x1C0025E88
 * Callers:
 *     HidpStartDevice @ 0x1C001F564 (HidpStartDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     TraceLoggingParserError @ 0x1C000FB6C (TraceLoggingParserError.c)
 *     WPP_RECORDER_SF_ddddd @ 0x1C0010184 (WPP_RECORDER_SF_ddddd.c)
 */

void __fastcall LogParserError(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  const char *v5; // rdx
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  const char *v9; // rdx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // [rsp+20h] [rbp-38h]

  v3 = *(_DWORD *)(a1 + 120);
  if ( v3 <= 0x40 )
  {
    if ( v3 == 64 )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), a2, 3, 64, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
      v5 = "The given report descriptor was found to have a valid report descriptorcontaining a scenario that this parser"
           " does not support";
      goto LABEL_49;
    }
    if ( v3 > 0x10 )
    {
      if ( v3 > 0x1A )
      {
        v14 = v3 - 27;
        if ( !v14 )
        {
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), a2, 3, 60, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
          v5 = "A main item was detected outside of a top level collection";
          goto LABEL_49;
        }
        v15 = v14 - 5;
        if ( !v15 )
        {
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), a2, 3, 61, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
          v5 = "A start delimiter token was found with no corresponding end delimiter";
          goto LABEL_49;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 1 )
            return;
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), a2, 3, 63, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
          v5 = "The parser detected either a close delimiter without a corresponding open delimiter or detected a nested open delimiter";
          goto LABEL_49;
        }
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 592),
          a2,
          3,
          62,
          (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
          *(_DWORD *)(a1 + 124));
        v9 = "The parser detected a non-usage item with a delimiter declaration";
      }
      else
      {
        if ( v3 == 26 )
        {
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), a2, 3, 59, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
          v5 = "No top level collections were found in this device";
          goto LABEL_49;
        }
        v10 = v3 - 18;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( !v12 )
            {
              LOBYTE(a2) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 592),
                a2,
                3,
                56,
                (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
              v5 = "A bad report ID value was found.Report IDs must be within the range of 1-255";
              goto LABEL_49;
            }
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 != 1 )
                return;
              LOBYTE(a2) = 2;
              WPP_RECORDER_SF_d(
                *(_QWORD *)(a1 + 592),
                a2,
                3,
                58,
                (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
                *(_DWORD *)(a1 + 124));
              v9 = "The default report ID is only allowed for devices with one top-level collection and don't have any re"
                   "port IDs explicitly declared";
            }
            else
            {
              LOBYTE(a2) = 2;
              WPP_RECORDER_SF_d(
                *(_QWORD *)(a1 + 592),
                a2,
                3,
                57,
                (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
                *(_DWORD *)(a1 + 124));
              v9 = "No report ID in collection";
            }
          }
          else
          {
            LOBYTE(a2) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 592),
              a2,
              3,
              55,
              (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
              *(_DWORD *)(a1 + 124));
            v9 = "Report ID declaration found outside of top level collection";
          }
        }
        else
        {
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 592),
            a2,
            3,
            54,
            (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
            *(_DWORD *)(a1 + 124));
          v9 = "An unknown item was found in the report descriptor";
        }
      }
    }
    else
    {
      if ( v3 == 16 )
      {
LABEL_26:
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), a2, 3, 44, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
        v5 = "Insufficient resources to allocate needed memory";
        goto LABEL_49;
      }
      if ( v3 <= 7 )
      {
        if ( v3 != 7 )
        {
          if ( !v3 )
            return;
          if ( v3 > 2 )
          {
            if ( v3 == 3 )
            {
              LOBYTE(a2) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 592),
                a2,
                3,
                45,
                (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
              v5 = "Insufficient resources to make top level collection";
            }
            else if ( v3 == 4 )
            {
              LOBYTE(a2) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 592),
                a2,
                3,
                46,
                (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
              v5 = "Extra end collection found or end collection not found";
            }
            else
            {
              LOBYTE(a2) = 2;
              if ( v3 == 5 )
              {
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 592),
                  a2,
                  3,
                  47,
                  (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
                v5 = "Couldn't allocate memory for preparse data";
              }
              else
              {
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 592),
                  a2,
                  3,
                  48,
                  (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
                v5 = "One byte was expected in the report descriptor but not found";
              }
            }
            goto LABEL_49;
          }
          goto LABEL_26;
        }
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), a2, 3, 49, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
        v5 = "Two bytes were expected in the report descriptor but not found";
LABEL_49:
        TraceLoggingParserError((const struct _TlgProvider_t *)a1, (ULONGLONG)v5);
        return;
      }
      v6 = v3 - 8;
      if ( !v6 )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), a2, 3, 50, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
        v5 = "Four bytes were expected in the report descriptor but not found";
        goto LABEL_49;
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( !v8 )
        {
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 592), a2, 3, 52, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
          v5 = "A non constant main item was declared without a corresponding usage";
          goto LABEL_49;
        }
        if ( v8 != 1 )
          return;
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 592),
          a2,
          3,
          53,
          (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
          *(_DWORD *)(a1 + 124));
        v9 = "A top level collection was declared without a usage or with more than one usage";
      }
      else
      {
        WPP_RECORDER_SF_ddddd(*(_QWORD *)(a1 + 592), a2, a3, 64LL, v17);
        v9 = "Report Descriptor was not byte aligned. Collection is";
      }
    }
    TraceLoggingParserErrorWithParam((const struct _TlgProvider_t *)a1, (ULONGLONG)v9);
  }
}
