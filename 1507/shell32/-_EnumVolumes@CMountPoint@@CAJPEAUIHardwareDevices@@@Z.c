/*
 * XREFs of ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1802BF858
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1802BFC0C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18012069C (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1801492CC (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x180354494 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 */

__int64 __fastcall CMountPoint::_EnumVolumes(struct IHardwareDevices *a1)
{
  __int64 v2; // rax
  int v3; // esi
  CVolume *v5; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v6[80]; // [rsp+38h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-9h]
  LPVOID v8; // [rsp+90h] [rbp-1h]
  LPVOID v9; // [rsp+98h] [rbp+7h]
  LPVOID v10; // [rsp+A0h] [rbp+Fh]
  LPVOID v11; // [rsp+A8h] [rbp+17h]
  LPVOID v12; // [rsp+B0h] [rbp+1Fh]
  LPVOID v13; // [rsp+B8h] [rbp+27h]
  LPVOID v14; // [rsp+C0h] [rbp+2Fh]
  LPVOID v15; // [rsp+C8h] [rbp+37h]
  LPVOID v16; // [rsp+D0h] [rbp+3Fh]
  __int64 v17; // [rsp+D8h] [rbp+47h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v2 = *(_QWORD *)a1;
    v17 = 0LL;
    v3 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64, __int64 *))(v2 + 24))(a1, 1LL, &v17);
    if ( v3 >= 0 )
    {
      memset_0(v6, 0, 0xA0uLL);
      while ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v6) )
      {
        if ( (int)CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)v6, &v5) >= 0 )
        {
          CMtPtLocal::_UpdateVolumeRegInfo((const struct tagVOLUMEINFO *)v6);
          CVolume::Release(v5);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v8);
        CoTaskMemFree(v9);
        CoTaskMemFree(v10);
        CoTaskMemFree(v11);
        CoTaskMemFree(v12);
        CoTaskMemFree(v13);
        CoTaskMemFree(v14);
        CoTaskMemFree(v15);
        CoTaskMemFree(v16);
      }
    }
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  else
  {
    return (unsigned int)CMountPoint::_EnumVolumesNonPrimaryProcess(0LL);
  }
  return (unsigned int)v3;
}
