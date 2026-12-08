/*
 * XREFs of ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z
 *     ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetAutoPlayExtension@CAutoplayDeviceData@@QEAA?AV?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SHChkDskDriveEx
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAutoPlayParams::Init(CAutoPlayParams *this, struct CMountPoint *a2, WCHAR *pszName, int a4)
{
  const unsigned __int16 **v8; // r14
  int DisplayName; // esi
  int v10; // eax
  const unsigned __int16 *v11; // r8
  int v12; // ecx
  int v13; // ebx
  int v14; // eax
  _QWORD *v15; // rcx
  bool v16; // zf
  const unsigned __int16 *v17; // r8
  __int64 v18; // rdx
  CAutoPlayParams *v19; // rcx
  int v20; // r15d
  unsigned int v21; // r12d
  CAutoplayDeviceDataManager *v22; // rcx
  CAutoplayDeviceData *v23; // rbx
  const unsigned __int16 *v24; // rdx
  CAutoPlayParams *v25; // rcx
  unsigned int v27; // [rsp+30h] [rbp-D0h]
  PCWSTR psz1; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR pcbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwType[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellFolder *ppv; // [rsp+60h] [rbp-A0h] BYREF
  CLSID pclsid; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF

  v8 = (const unsigned __int16 **)((char *)this + 24);
  DisplayName = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, pszName, (_QWORD *)this + 3);
  *((_DWORD *)this + 5) = a4;
  _InterlockedAdd((volatile signed __int32 *)a2 + 12, 1u);
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 3) = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 232LL))(a2);
  v10 = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 240LL))(a2);
  *((_DWORD *)this + 4) = v10;
  v12 = *((_DWORD *)this + 3) & 0x1FED;
  if ( v12 )
  {
    *((_QWORD *)this + 6) = a2;
  }
  v13 = 0;
  v14 = v10 & 1;
  if ( !v14 || !v12 )
  {
    goto LABEL_8;
  }
  if ( !CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD *))(*v15 + 536LL))(v15);
LABEL_8:
    v16 = v14 == 0;
    goto LABEL_9;
  }
  v16 = (*(_BYTE *)(v15[72] + 56LL) & 2) == 0;
LABEL_9:
  if ( v16 || (SHWindowsPolicy((__int64)&POLID_NoAutorun) & 1) != 0 )
  {
    *((_DWORD *)this + 4) &= ~1u;
  }
  if ( CAutoPlayParams::_InitCustomEvent(this, *v8, v11) )
  {
    *((_DWORD *)this + 4) |= 0x40000u;
  }
  CAutoPlayParams::_ParseCameraIntent(this, *v8, v17);
  ppv = 0LL;
  if ( (int)GetShellFolder(pszName, &ppv) >= 0 )
  {
    *(_QWORD *)pdwType = 0LL;
    if ( (int)CAutoplayContentHandler::Create((struct IAutoplayContentHandler **)pdwType, v18, *v8) >= 0 )
    {
      psz1 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, PCWSTR *))(**(_QWORD **)pdwType + 88LL))(
             *(_QWORD *)pdwType,
             1LL,
             0LL,
             &psz1) < 0
        || StrCmpW(psz1, L"MSUseAdvancedStorageOptions") )
      {
        v16 = (*((_DWORD *)this + 4) & 0xFFFFF0FF) == 0;
        *((_DWORD *)this + 4) &= 0xFFFFF0FF;
        if ( v16 )
        {
          *((_DWORD *)this + 4) = 0x10000;
        }
      }
      CoTaskMemFree((LPVOID)psz1);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)pdwType);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 504LL))(*((_QWORD *)this + 5)) )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    v20 = 0;
    v27 = 0;
    v21 = 0;
    psz1 = 0LL;
    *(_QWORD *)&pcbData.Size = 0LL;
    DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(
                    v22,
                    (WCHAR *)*v8,
                    &GUID_NULL,
                    (struct CAutoplayDeviceData **)&pcbData.Size);
    if ( DisplayName >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
      {
        v23 = *(CAutoplayDeviceData **)&pcbData.Size;
        if ( *(_QWORD *)&pcbData.Size )
        {
          pcbData.Ptr = 0LL;
          CAutoplayDeviceData::GetAutoPlayExtension(*(__int64 *)&pcbData.Size, pdwType);
          pcbData.Ptr = 0LL;
          if ( (int)CAutoplayDeviceData::GetUI(v23, (struct IAutoPlayUI **)&pcbData) >= 0
            || *(_QWORD *)pdwType
            || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl),
                *((_BYTE *)v23 + 552)) )
          {
            v20 = 1;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
            {
              WPP_SF_S(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids, *v8);
            }
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
            *((_BYTE *)v23 + 552) = 1;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)pdwType);
          wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&pcbData);
        }
        else
        {
          DisplayName = -2147418113;
        }
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>((CAutoplayDeviceData **)&pcbData.Size);
        v13 = 0;
      }
      else if ( (int)CAutoplayDeviceData::GetUI(*(CAutoplayDeviceData **)&pcbData.Size, (struct IAutoPlayUI **)&psz1) >= 0 )
      {
        v20 = 1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_S(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids, *v8);
        }
      }
      else
      {
        memset_0(psz, 0, 0x208uLL);
        pdwType[0] = 0;
        LODWORD(pcbData.Ptr) = 520;
        DisplayName = SHGetValueW(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                        0LL,
                        pdwType,
                        psz,
                        (DWORD *)&pcbData);
        v13 = 0;
        if ( DisplayName >= 0 )
        {
          pclsid = 0LL;
          SHCLSIDFromString(psz, &pclsid);
          DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, (LPVOID *)&psz1);
          if ( DisplayName >= 0 )
          {
            DisplayName = CAutoplayDeviceData::SetUI(*(CAutoplayDeviceData **)&pcbData.Size, (struct IAutoPlayUI *)psz1);
          }
          v20 = 0;
        }
      }
    }
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    if ( DisplayName < 0 || v20 || (DisplayName = CMountPoint::GetDisplayName(a2, psz, 0x104u), DisplayName < 0) )
    {
      v13 = 1;
    }
    else
    {
      if ( CAutoPlayParams::_pszDirectVolume && (unsigned int)CMountPoint::DriveLettersAreSame((WCHAR *)*v8, v24) )
      {
        CAutoPlayParams::ClearDirectVolume();
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
      {
        pcbData.Size = 2;
        DisplayName = CAutoPlayParams::_ShowCorruptVolumeTaskDialog((const wchar_t **)this, a2, (int *)&pcbData.Size);
        if ( DisplayName >= 0 && pcbData.Size == 1 )
        {
          v27 = SHChkDskDriveEx(0LL, pszName);
        }
        else
        {
          v13 = 1;
        }
        v21 = 4;
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
        pcbData.Ptr = 0LL;
        if ( (int)CAutoplayDeviceDataManager::GetDeviceData(
                    (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                    *v8,
                    (struct CAutoplayDeviceData **)&pcbData) >= 0 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
          *(_BYTE *)(pcbData.Ptr + 552) = 0;
        }
        wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>((CAutoplayDeviceData **)&pcbData);
        LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      }
      else
      {
        pcbData.Size = 0;
        LODWORD(pcbData.Ptr) = 0;
        DisplayName = (*(__int64 (__fastcall **)(PCWSTR, WCHAR *, ULONG *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)psz1 + 48LL))(
                        psz1,
                        psz,
                        &pcbData.Size,
                        &pcbData);
        if ( DisplayName < 0 )
        {
          v13 = 1;
        }
        else if ( pcbData.Size )
        {
          pdwType[0] = 2;
          v21 = 1;
          CAutoPlayParams::_ShowCorruptVolumeTaskDialog((const wchar_t **)this, a2, (int *)pdwType);
          if ( pdwType[0] == 1 )
          {
            v27 = SHChkDskDriveEx(0LL, pszName);
          }
          else
          {
            v13 = 1;
          }
        }
        else
        {
          v13 = 1;
          if ( LODWORD(pcbData.Ptr) )
          {
            v21 = 3;
          }
          else
          {
            v21 = 2;
          }
        }
        (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz1 + 112LL))(psz1);
      }
    }
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *v8);
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    CAutoPlayParams::_SqmChkDsk(v25, 1u, v21, v13 + 1, v27);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&psz1);
  }
  else
  {
    CAutoPlayParams::_SqmChkDsk(v19, 2u, 0, 0, 0);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)DisplayName;
}
