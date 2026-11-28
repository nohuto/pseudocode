/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805AA410
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     SHELL32_CloseAutoplayPrompt @ 0x1801D8F20 (SHELL32_CloseAutoplayPrompt.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1801D998C (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x1802B9CC4 (IsSHELL32_SHIsVirtualDevicePresent.c)
 *     ?HardwareEvent_@FileExplorerTelemetry@@QEAAXIHPEBG@Z @ 0x1805A961C (-HardwareEvent_@FileExplorerTelemetry@@QEAAXIHPEBG@Z.c)
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x1805AA74C (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1805AA99C (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1805AAB54 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1805AAC3C (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1805AADF8 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805AB020 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1805AB404 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1805AB4AC (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_EventProc(char *a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rdi
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  FileExplorerTelemetry *v14; // rcx
  unsigned int v15; // edx
  const unsigned __int16 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  _BYTE v20[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_SHHardwareEvent_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  v4 = &pszStart;
  v5 = *((_DWORD *)a1 + 1);
  if ( v5 <= 0x40 )
  {
    if ( v5 != 64 )
    {
      v6 = v5 - 1;
      if ( !v6 || (v7 = v6 - 1) == 0 )
      {
        v4 = (const unsigned __int16 *)(a1 + 94);
        goto LABEL_12;
      }
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 4;
        if ( !v9 )
        {
          v4 = (const unsigned __int16 *)(a1 + 532);
          goto LABEL_12;
        }
        v10 = v9 - 8;
        if ( v10 )
        {
          if ( v10 != 16 )
            goto LABEL_12;
          goto LABEL_11;
        }
      }
      goto LABEL_32;
    }
LABEL_11:
    v4 = (const unsigned __int16 *)(a1 + 16);
    goto LABEL_12;
  }
  if ( v5 == 128 )
    goto LABEL_11;
  if ( v5 == 256 || v5 == 512 || v5 == 2048 || v5 == 4096 )
LABEL_32:
    v4 = (const unsigned __int16 *)(a1 + 12);
LABEL_12:
  v11 = Global_WindowsStorage_Untyped_MountPoint(a1);
  if ( FileExplorerTelemetry::IsEnabled(v12) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v13,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::HardwareEvent_(v14, *((_DWORD *)a1 + 1), *(_DWORD *)(v11 + 1124), v4);
  }
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1124) )
  {
    switch ( *((_DWORD *)a1 + 1) )
    {
      case 1:
      case 2:
        CMountPoint::_VolumeAddedOrUpdated(*((_DWORD *)a1 + 1) == 1, (struct tagVOLUMEINFO2 *)(a1 + 12));
        break;
      case 4:
        CMountPoint::_VolumeRemoved((const unsigned __int16 *)a1 + 6);
        break;
      case 8:
        CMountPoint::_MountPointAdded((const unsigned __int16 *)a1 + 6, (const unsigned __int16 *)a1 + 266);
        break;
      case 0x10:
        CMountPoint::_MountPointRemoved((const unsigned __int16 *)a1 + 6);
        break;
      case 0x100:
      case 0x200:
        CMountPoint::_VolumeMountingEvent((LPCWSTR)a1 + 6, *((_DWORD *)a1 + 1));
        CMountPoint::NotifyDeviceUpdateLocations();
        break;
      case 0x800:
        CMountPoint::_NotifyPreparingEject(v16);
        break;
      case 0x1000:
        CMountPoint::_NotifyBackgroundFormat(v16);
        break;
    }
  }
  if ( *((_DWORD *)a1 + 1) == 32 || *((_DWORD *)a1 + 1) == 64 || *((_DWORD *)a1 + 1) == 128 )
  {
    if ( *((_DWORD *)a1 + 1) != 32 )
    {
      if ( *((_DWORD *)a1 + 1) != 128 )
      {
LABEL_47:
        CMountPoint::NotifyDeviceUpdateLocations();
        goto LABEL_48;
      }
      if ( IsSHELL32_SHIsVirtualDevicePresent() )
        SHELL32_CloseAutoplayPrompt((LPCWSTR)a1 + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(a1 + 12), v15);
    goto LABEL_47;
  }
LABEL_48:
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v17,
      &Shell32_MountPoint_SHHardwareEvent_Stop,
      v18,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  return 0LL;
}
