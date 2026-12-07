/*
 * XREFs of ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CMountPoint::_EnumVolumesNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  unsigned __int16 *i; // rbx
  __int64 v6; // rax
  PZZWSTR Buffer; // [rsp+30h] [rbp-28h] BYREF
  CVolume *v9; // [rsp+38h] [rbp-20h] BYREF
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
        for ( i = Buffer; *i && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1140); i += v6 + 1 )
        {
          if ( Parameter )
          {
            CCritSecDelayInitBase::Enter(Parameter);
          }
          v9 = 0LL;
          if ( (int)CMtPtLocal::_CreateVolumeFromReg(i, &v9) >= 0 )
          {
            CVolume::Release(v9);
          }
          if ( Parameter )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
          }
          v6 = -1LL;
          do
          {
            ++v6;
          }
          while ( i[v6] );
        }
        v3 = 0;
      }
      LocalFree(Buffer);
    }
  }
  return (unsigned int)v3;
}
