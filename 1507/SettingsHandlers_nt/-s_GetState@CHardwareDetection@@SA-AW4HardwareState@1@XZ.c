/*
 * XREFs of ?s_GetState@CHardwareDetection@@SA?AW4HardwareState@1@XZ @ 0x1802093B4
 * Callers:
 *     ?GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C0E80 (-GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18015D674 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?s_GetPhysicalKeyboardCount@CHardwareDetection@@SAIPEAX@Z @ 0x1802092F8 (-s_GetPhysicalKeyboardCount@CHardwareDetection@@SAIPEAX@Z.c)
 */

__int64 CHardwareDetection::s_GetState()
{
  unsigned int v0; // ecx
  void *v1; // rcx
  int SystemMetrics; // eax

  v0 = CHardwareDetection::_s_HardwareState;
  if ( !CHardwareDetection::_s_HardwareState )
  {
    CHardwareDetection::_s_HardwareState = 1;
    if ( (unsigned int)IsOS_OS_ANYSERVER() )
    {
      return (unsigned int)CHardwareDetection::_s_HardwareState;
    }
    else
    {
      if ( (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8 )
      {
        v0 = (0x400000001LL - (unsigned __int64)(unsigned int)CHardwareDetection::s_GetPhysicalKeyboardCount(v1)) >> 32;
      }
      else
      {
        SystemMetrics = GetSystemMetrics(86);
        v0 = CHardwareDetection::_s_HardwareState;
        if ( SystemMetrics )
          v0 = 2;
      }
      CHardwareDetection::_s_HardwareState = v0;
    }
  }
  return v0;
}
