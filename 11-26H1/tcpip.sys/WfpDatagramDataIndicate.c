/*
 * XREFs of WfpDatagramDataIndicate
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     IsDatagramDataClassifyNeeded
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WPP_SF_sDd
 */

__int64 __fastcall WfpDatagramDataIndicate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        int a11,
        __int64 a12,
        unsigned int *a13,
        int a14,
        int a15,
        int a16,
        int a17,
        char a18,
        __int64 a19,
        int a20,
        __int64 a21)
{
  int v25; // eax
  __int64 v26; // r8
  __int64 v28; // [rsp+20h] [rbp-A8h]
  __int64 v29; // [rsp+28h] [rbp-A0h]

  if ( !(unsigned int)IsDatagramDataClassifyNeeded(a6, a4) )
  {
    return 0LL;
  }
  if ( a6 == 2 )
  {
    v25 = WFPDatagramDataShimV4(
            a5,
            a7,
            a8,
            a9,
            a10,
            a11,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a1,
            a2,
            a3,
            a21,
            a4);
  }
  else
  {
    v25 = WFPDatagramDataShimV6(
            a5,
            a7,
            a8,
            a9,
            a10,
            a11,
            a12,
            (__int64)a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a1,
            a2,
            a3,
            a21,
            a4);
  }
  if ( v25 )
  {
    if ( v25 == 2 )
    {
      return 259LL;
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v29) = -1073741823;
    LODWORD(v28) = 2604;
    WPP_SF_sDd(WPP_GLOBAL_Control->Logger, 0x10u, v26, "WfpDatagramDataIndicate", v28, v29);
  }
  return 3221225473LL;
}
