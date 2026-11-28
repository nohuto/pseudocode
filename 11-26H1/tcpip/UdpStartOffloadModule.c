/*
 * XREFs of UdpStartOffloadModule @ 0x14016BB00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

__int64 UdpStartOffloadModule()
{
  int v0; // ebx
  PDEVICE_OBJECT v1; // rcx
  unsigned __int16 v2; // dx

  qword_140230860 = (__int64)&qword_140230858;
  qword_140230858 = (__int64)&qword_140230858;
  KeInitializeSpinLock(&qword_140230868);
  v0 = NetioInitializeWorkQueue(&unk_140230828, UdpOffloadWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    UdpUsoEpoch = 1;
    v0 = KfdRegisterUsoIncompatCalloutNotify(UdpIncompatibleUsoCalloutNotify);
    if ( v0 >= 0 )
    {
      v0 = KfdRegisterUroIncompatCalloutNotify(UdpIncompatibleUroCalloutNotify);
      if ( v0 >= 0 )
      {
        UdpStartedModules |= 0x200uLL;
        return (unsigned int)v0;
      }
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_17;
      }
      v2 = 12;
    }
    else
    {
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_17;
      }
      v2 = 11;
    }
    WPP_SF_d(*((_QWORD *)v1 + 3), v2, (__int64)&WPP_625d22f7b682347fdef00845aeef8516_Traceguids, v0);
LABEL_17:
    NetioShutdownWorkQueue(&unk_140230828);
    return (unsigned int)v0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_625d22f7b682347fdef00845aeef8516_Traceguids, v0);
  }
  return (unsigned int)v0;
}
