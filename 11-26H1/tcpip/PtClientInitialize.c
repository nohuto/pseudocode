/*
 * XREFs of PtClientInitialize @ 0x1401BCDC4
 * Callers:
 *     InetStartPortPoolModule @ 0x14015E740 (InetStartPortPoolModule.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     PtSocketClientInitialize @ 0x1401BCF90 (PtSocketClientInitialize.c)
 *     PtLocalClientInitialize @ 0x1401BD36C (PtLocalClientInitialize.c)
 */

__int64 PtClientInitialize()
{
  int v0; // edi
  unsigned int v1; // ebx
  unsigned int v3; // eax

  v0 = TcpipPortTrackerMode;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
  g_PortTrackerMode = v0;
  switch ( v0 )
  {
    case 0:
      break;
    case 1:
    case 2:
      goto LABEL_17;
    case 3:
      v3 = PtLocalClientInitialize();
      goto LABEL_18;
    case 4:
LABEL_17:
      v3 = PtSocketClientInitialize();
LABEL_18:
      v1 = v3;
      if ( !v3 )
        gIsClientInitialized = 1;
      goto LABEL_12;
  }
  v1 = -1073741811;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    return v1;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v0);
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v1);
  return v1;
}
