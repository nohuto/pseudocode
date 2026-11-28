/*
 * XREFs of WfpDatagramDataIndicate @ 0x1401424D0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 * Callees:
 *     IsDatagramDataClassifyNeeded @ 0x1400D9B40 (IsDatagramDataClassifyNeeded.c)
 *     WFPDatagramDataShimV4 @ 0x1401418C0 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x140141ED0 (WFPDatagramDataShimV6.c)
 *     WPP_SF_sDd @ 0x140153988 (WPP_SF_sDd_ea_140153988.c)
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
  int v26; // r8d

  if ( !(unsigned int)IsDatagramDataClassifyNeeded(a6, a4) )
    return 0LL;
  if ( a6 == 2 )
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
  else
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
  if ( v25 )
  {
    if ( v25 == 2 )
      return 259LL;
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v26, (unsigned int)"WfpDatagramDataIndicate", 44, 1);
  }
  return 3221225473LL;
}
