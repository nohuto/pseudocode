/*
 * XREFs of ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801487F0
 * Callers:
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18012019C (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1801486AC (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x180148C00 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x180149154 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180352BE0 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromRegHelper(
        WCHAR *pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  int VolumeFromVOLUMEINFO2; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h] BYREF
  int v15; // [rsp+3Ch] [rbp-3Ch] BYREF
  BOOL v16; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  v16 = 3538;
  if ( (int)CTLocalAllocPolicy::Alloc(pszSrch, 64, 0xDD2uLL, &hMem) < 0 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  VolumeFromVOLUMEINFO2 = -2147467259;
  v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
  if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const wchar_t *, HLOCAL, BOOL *))(*(_QWORD *)(v9 + 1416) + 88LL))(
         v9 + 1416,
         a2,
         L"Data",
         hMem,
         &v16) )
  {
    v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
    v14 = 4;
    if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const wchar_t *, int *, int *))(*(_QWORD *)(v11 + 1416) + 88LL))(
           v11 + 1416,
           a2,
           L"Generation",
           &v15,
           &v14) )
    {
      VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2((struct tagVOLUMEINFO2 *)hMem, a3);
      if ( VolumeFromVOLUMEINFO2 >= 0 )
        *((_DWORD *)*a3 + 6) = v15;
    }
  }
  LocalFree(hMem);
  if ( VolumeFromVOLUMEINFO2 < 0 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  return (unsigned int)VolumeFromVOLUMEINFO2;
}
