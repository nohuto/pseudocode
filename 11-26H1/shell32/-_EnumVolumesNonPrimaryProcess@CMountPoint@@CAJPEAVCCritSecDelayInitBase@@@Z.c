/*
 * XREFs of ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1805A7D60
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805A7BC8 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1805A8660 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1801D1600 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1805A5394 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 */

__int64 __fastcall CMountPoint::_EnumVolumesNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  unsigned __int16 *i; // rbx
  unsigned int v6; // edx
  __int64 v7; // rax
  PZZWSTR Buffer; // [rsp+30h] [rbp-28h] BYREF
  CVolume *v10; // [rsp+38h] [rbp-20h] BYREF
  ULONG BufferLen; // [rsp+40h] [rbp-18h] BYREF

  BufferLen = 0;
  if ( CM_Get_Device_Interface_List_Size_ExW(&BufferLen, (LPGUID)&InterfaceClassGuid, 0LL, 0, 0LL) || BufferLen <= 1 )
  {
    return 1;
  }
  else
  {
    Buffer = 0LL;
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v2, 64, BufferLen, &Buffer);
    if ( v3 >= 0 )
    {
      if ( CM_Get_Device_Interface_List_ExW((LPGUID)&InterfaceClassGuid, 0LL, Buffer, BufferLen, 0, 0LL) )
      {
        v3 = 1;
      }
      else
      {
        for ( i = Buffer; *i && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1140); i += v7 + 1 )
        {
          if ( Parameter )
            CCritSecDelayInitBase::Enter(Parameter);
          v10 = 0LL;
          if ( (int)CMtPtLocal::_CreateVolumeFromReg(i, &v10) >= 0 )
            CVolume::Release(v10, v6);
          if ( Parameter )
            LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
          v7 = -1LL;
          do
            ++v7;
          while ( i[v7] );
        }
        v3 = 0;
      }
      LocalFree(Buffer);
    }
  }
  return (unsigned int)v3;
}
