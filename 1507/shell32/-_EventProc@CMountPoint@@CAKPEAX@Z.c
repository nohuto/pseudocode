/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800B75C0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x18004AD6C (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x1800B76BC (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1801484EC (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1801495B4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x180149FAC (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18040F384 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x18040F5EC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x18040F6B4 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x18040F878 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x18040FAA0 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_EventProc(char *a1)
{
  __int64 v2; // rax
  unsigned int v3; // edx
  int v4; // ecx
  unsigned int v5; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_SHHardwareEvent_Start);
  v2 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v4 = 0;
  if ( *(_DWORD *)(v2 + 1108) )
  {
    v5 = *((_DWORD *)a1 + 1);
    if ( v5 )
    {
      if ( v5 > 2 )
      {
        switch ( v5 )
        {
          case 0x100u:
          case 0x200u:
            CMountPoint::_VolumeMountingEvent((LPCWSTR)a1 + 6, v5);
            CMountPoint::NotifyDeviceUpdateLocations();
            break;
          case 4u:
            CMountPoint::_VolumeRemoved((const unsigned __int16 *)a1 + 6);
            break;
          case 8u:
            CMountPoint::_MountPointAdded((const unsigned __int16 *)a1 + 6, (const unsigned __int16 *)a1 + 266);
            break;
          case 0x10u:
            CMountPoint::_MountPointRemoved((const unsigned __int16 *)a1 + 6);
            break;
          case 0x800u:
            CMountPoint::_NotifyPreparingEject(0LL);
            break;
          case 0x1000u:
            CMountPoint::_NotifyBackgroundFormat(0LL);
            break;
        }
      }
      else
      {
        LOBYTE(v4) = v5 == 1;
        CMountPoint::_VolumeAddedOrUpdated(v4, (struct tagVOLUMEINFO2 *)(a1 + 12));
      }
    }
  }
  if ( *((_DWORD *)a1 + 1) == 32 || *((_DWORD *)a1 + 1) == 64 || *((_DWORD *)a1 + 1) == 128 )
  {
    if ( *((_DWORD *)a1 + 1) != 32 )
    {
      if ( *((_DWORD *)a1 + 1) != 128 )
        goto LABEL_23;
      _CloseAutoplayPrompt((LPCWSTR)a1 + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(a1 + 12), v3);
LABEL_23:
    CMountPoint::NotifyDeviceUpdateLocations();
  }
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_SHHardwareEvent_Stop);
  return 0LL;
}
