/*
 * XREFs of ?StartMiracastDeviceEnumeration@ProjectCharmSession@@UEAAJXZ @ 0x180482AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

__int64 __fastcall ProjectCharmSession::StartMiracastDeviceEnumeration(ProjectCharmSession *this)
{
  int v1; // ebx

  v1 = 0;
  if ( *((_BYTE *)this + 168) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids);
    }
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 32LL))(*((_QWORD *)this + 16));
    if ( v1 >= 0 )
      *((_BYTE *)this + 168) = 1;
  }
  return (unsigned int)v1;
}
