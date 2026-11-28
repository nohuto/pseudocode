/*
 * XREFs of ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026BF20
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18040CD80 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     SHChkDskDriveEx @ 0x180214FD8 (SHChkDskDriveEx.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x18024E804 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x18024E8E0 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x18026B0F8 (-ClearDirectVolume@CAutoPlayParams@@SAJXZ.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18026BB10 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x18026E7D4 (-_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z.c)
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18026F1E0 (-_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x18027031C (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z @ 0x18027081C (-_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z.c)
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z @ 0x1802D444C (-Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18040A558 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18040A5D4 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18040A730 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x18040A7BC (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CAutoPlayParams::Init(char **this, struct CMountPoint *a2, unsigned __int16 *a3, int a4)
{
  unsigned __int64 v5; // r9
  int v6; // esi
  const unsigned __int16 **v7; // r13
  int DisplayName; // r15d
  int v12; // eax
  const unsigned __int16 *v13; // r8
  int v14; // ecx
  int v15; // ecx
  CMtPtLocal *v16; // rdi
  bool v17; // zf
  int v18; // eax
  const unsigned __int16 *v19; // r8
  unsigned int v20; // edx
  const unsigned __int16 *v21; // r8
  int v22; // eax
  struct IAutoplayContentHandler *v23; // rbx
  int v24; // eax
  CAutoPlayParams *v25; // rcx
  const unsigned __int16 *v26; // rdx
  int v27; // ebx
  unsigned int v28; // r12d
  CAutoplayDeviceDataManager *v29; // rcx
  const unsigned __int16 *v30; // rdx
  CAutoPlayParams *v31; // rcx
  void *pvData; // [rsp+20h] [rbp-E0h]
  struct IAutoplayContentHandler *v34; // [rsp+30h] [rbp-D0h] BYREF
  CAutoplayDeviceData *v35; // [rsp+38h] [rbp-C8h] BYREF
  CMountPoint *v36; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v37; // [rsp+48h] [rbp-B8h]
  PCWSTR psz1; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  int v40; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+64h] [rbp-9Ch] BYREF
  int v42; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+6Ch] [rbp-94h] BYREF
  struct IShellFolder *v44; // [rsp+70h] [rbp-90h] BYREF
  DWORD pdwType; // [rsp+78h] [rbp-88h] BYREF
  CLSID pclsid; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v48[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v37 = a3;
  v5 = -1LL;
  v36 = a2;
  v6 = 0;
  v7 = (const unsigned __int16 **)(this + 3);
  do
    ++v5;
  while ( a3[v5] );
  DisplayName = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a3, v5, (__int64)pvData, this + 3);
  *((_DWORD *)this + 5) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 12);
  this[5] = (char *)a2;
  *((_DWORD *)this + 3) = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 232LL))(a2);
  v12 = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 240LL))(a2);
  v14 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 4) = v12;
  v15 = v14 & 0x1FED;
  if ( v15 )
    this[6] = (char *)a2;
  if ( v15 == 0 || (v12 & 1) == 0 )
  {
    v18 = v12 & 1;
    goto LABEL_10;
  }
  v16 = (CMtPtLocal *)this[6];
  if ( !CMtPtLocal::CanUseVolume(v16) )
  {
    v18 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v16 + 520LL))(v16);
LABEL_10:
    v17 = v18 == 0;
    goto LABEL_11;
  }
  v17 = (*(_BYTE *)(*((_QWORD *)v16 + 72) + 56LL) & 2) == 0;
LABEL_11:
  if ( v17 || (SHWindowsPolicy(&POLID_NoAutorun) & 1) != 0 )
    *((_DWORD *)this + 4) &= ~1u;
  if ( CAutoPlayParams::_InitCustomEvent((CAutoPlayParams *)this, *v7, v13) )
    *((_DWORD *)this + 4) |= 0x40000u;
  CAutoPlayParams::_ParseCameraIntent((CAutoPlayParams *)this, *v7, v19);
  v44 = 0LL;
  if ( (int)GetShellFolder(a3, &v44) >= 0 )
  {
    v21 = *v7;
    v34 = 0LL;
    v22 = CAutoplayContentHandler::Create(&v34, v20, v21);
    v23 = v34;
    if ( v22 >= 0 )
    {
      if ( (*(int (__fastcall **)(struct IAutoplayContentHandler *, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v34 + 88LL))(
             v34,
             1LL,
             0LL,
             &psz1) < 0
        || StrCmpW(psz1, L"MSUseAdvancedStorageOptions") )
      {
        *((_DWORD *)this + 4) &= 0xFFFFF0FF;
        v24 = *((_DWORD *)this + 4);
        if ( !v24 )
          v24 = 0x10000;
        *((_DWORD *)this + 4) = v24;
      }
      CoTaskMemFree((LPVOID)psz1);
    }
    if ( v23 )
      (*(void (__fastcall **)(struct IAutoplayContentHandler *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( !(*(unsigned int (__fastcall **)(char *))(*(_QWORD *)this[5] + 488LL))(this[5]) )
  {
    CAutoPlayParams::_SqmChkDsk(v25, 2u, 0, 0, 0);
    goto LABEL_51;
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  v26 = *v7;
  LODWORD(v34) = 0;
  v27 = 0;
  ppv = 0LL;
  v28 = 0;
  DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(v29, v26, &GUID_NULL, &v35);
  if ( DisplayName >= 0 )
  {
    if ( CAutoplayDeviceData::GetUI(v35, (struct IAutoPlayUI **)&ppv) >= 0 )
    {
      v27 = 1;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0xAu,
          (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
          *v7);
      goto LABEL_34;
    }
    memset_0(psz, 0, 0x208uLL);
    pcbData = 520;
    DisplayName = SHGetValueW(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                    0LL,
                    &pdwType,
                    psz,
                    &pcbData);
    if ( DisplayName >= 0 )
    {
      SHCLSIDFromString(psz, &pclsid);
      DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_9394e091_a034_4f1b_b088_5b53a06c65fa, &ppv);
LABEL_34:
      if ( DisplayName >= 0 && !v27 )
        DisplayName = CAutoplayDeviceData::SetUI(v35, (struct IAutoPlayUI *)ppv);
    }
  }
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  if ( DisplayName >= 0 && !v27 )
  {
    DisplayName = CMountPoint::GetDisplayName(v36, (char *)v48, 0x104u);
    if ( DisplayName >= 0 )
    {
      if ( CAutoPlayParams::_pszDirectVolume && CMountPoint::DriveLettersAreSame((WCHAR *)*v7, v30) )
        CAutoPlayParams::ClearDirectVolume();
      v42 = 0;
      v41 = 0;
      DisplayName = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, int *, int *))(*(_QWORD *)ppv + 48LL))(
                      ppv,
                      v48,
                      &v42,
                      &v41);
      if ( DisplayName >= 0 )
      {
        if ( v42 )
        {
          v40 = 2;
          v28 = 1;
          CAutoPlayParams::_ShowCorruptVolumeTaskDialog((CAutoPlayParams *)this, v36, &v40);
          if ( v40 == 1 )
          {
            LODWORD(v34) = SHChkDskDriveEx(0LL, (char *)v37);
            v6 = 1;
          }
        }
        else
        {
          v28 = (v41 != 0) + 2;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 104LL))(ppv);
    }
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  CAutoplayDeviceDataManager::RemoveUI((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, *v7);
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  CAutoPlayParams::_SqmChkDsk(v31, 1u, v28, 2 - (v6 != 0), (unsigned int)v34);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
LABEL_51:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v44);
  return (unsigned int)DisplayName;
}
