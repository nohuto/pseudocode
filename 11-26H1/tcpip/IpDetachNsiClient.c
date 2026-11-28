/*
 * XREFs of IpDetachNsiClient @ 0x1401874B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 */

__int64 __fastcall IpDetachNsiClient(_QWORD *a1)
{
  __int64 v1; // r9

  v1 = a1[4];
  a1[2] = a1[3];
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 19536)) == 1 )
  {
    *(_QWORD *)(v1 + 19528) = 0LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x24u,
        (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
        *(const char **)(v1 + 8));
    }
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
        *(const char **)(v1 + 8));
    }
    return 259LL;
  }
}
