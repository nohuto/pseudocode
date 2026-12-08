/*
 * XREFs of ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ
 *     ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z
 *     ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CDeviceEventHandler_CreateInstance
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoPlayParams::PromptUser(CAutoPlayParams *this, int a2, HWND a3)
{
  int DisplayName; // ebx
  void *v7; // r14
  bool v8; // r12
  CAutoPlayParams *v9; // rcx
  CAutoplayDeviceDataManager *v10; // rcx
  struct IAutoPlayUI **v11; // r15
  unsigned int v12; // eax
  __int64 v13; // rcx
  struct IAutoPlayUI *v14; // rdi
  __int64 (__fastcall *v15)(struct IAutoPlayUI *, _RTL_RUN_ONCE *, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, WCHAR *, unsigned __int16 *, int, OLECHAR *, void *, HWND); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  bool v20[8]; // [rsp+70h] [rbp-90h] BYREF
  CAutoplayDeviceData *v21; // [rsp+78h] [rbp-88h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h]
  GUID rguid; // [rsp+88h] [rbp-78h] BYREF
  DWORD pdwType[2]; // [rsp+98h] [rbp-68h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp-60h] BYREF
  CLSID pclsid; // [rsp+A8h] [rbp-58h] BYREF
  OLECHAR sz[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR psz[264]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v29[272]; // [rsp+320h] [rbp+220h] BYREF

  LODWORD(v22) = a2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
  }
  DisplayName = -2147418113;
  v7 = 0LL;
  v8 = 0;
  v20[0] = 0;
  if ( *((_QWORD *)this + 3) )
  {
    rguid = GUID_NULL;
    ContainerIDFromDeviceID(*(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL), &rguid);
    if ( (*((_DWORD *)this + 4) & 0x40000) != 0 )
    {
      memset_0(sz, 0, 0x4EuLL);
      if ( !_(&rguid, &GUID_NULL) )
      {
        StringFromGUID2(&rguid, sz, 39);
      }
      if ( sz[0] )
      {
        if ( !CAutoPlayParams::IsMetadataReady(sz) )
        {
          CAutoPlayParams::WaitForMetadataReady(this, sz);
        }
      }
      CAutoPlayParams::_SaveKnownCustomEventInfo(
        this,
        &rguid,
        *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL));
    }
    CAutoPlayParams::_DeleteCustomEventInfoIfExists(v9, &rguid);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
    {
      DisplayName = CAutoPlayParams::PromptUserWinUI(this, a2, a3, (void (__fastcall *)(__int64, __int64 *))v20, &rguid);
      v8 = v20[0];
      goto LABEL_43;
    }
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    v21 = 0LL;
    DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(v10, *((WCHAR **)this + 3), &rguid, &v21);
    if ( DisplayName < 0 )
    {
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      goto LABEL_43;
    }
    v11 = (struct IAutoPlayUI **)((char *)this + 56);
    if ( (int)CAutoplayDeviceData::GetUI(v21, (struct IAutoPlayUI **)this + 7) >= 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_S(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
          *((const wchar_t **)this + 3));
      }
LABEL_23:
      if ( DisplayName >= 0 )
      {
        DisplayName = CMountPoint::GetDisplayName(*((CMountPoint **)this + 6), psz, 0x100u);
        if ( DisplayName >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 6) + 200LL))(
                  *((_QWORD *)this + 6),
                  v29,
                  272LL);
          if ( v29[0] )
          {
            v13 = -1LL;
            do
            {
              ++v13;
            }
            while ( v29[v13] );
            DisplayName = StringCchPrintfW(&v29[v13], 272 - v13, L",%d", v12);
          }
          if ( DisplayName >= 0 )
          {
            memset_0(sz, 0, 0x4EuLL);
            *(_QWORD *)pdwType = 0LL;
            if ( !_(&rguid, &GUID_NULL) && StringFromGUID2(&rguid, sz, 39) )
            {
              _GetRecommendedApp(sz, (unsigned __int16 **)pdwType);
              v7 = *(void **)pdwType;
            }
            LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
            (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)*v11 + 88LL))(*v11);
            CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
            v14 = *v11;
            v15 = *(__int64 (__fastcall **)(struct IAutoPlayUI *, _RTL_RUN_ONCE *, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, WCHAR *, unsigned __int16 *, int, OLECHAR *, void *, HWND))(*(_QWORD *)*v11 + 24LL);
            v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 528LL))(*((_QWORD *)this + 6));
            DisplayName = v15(
                            v14,
                            &g_AutoplayDeviceDataManager,
                            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL),
                            *((_QWORD *)this + 3),
                            *((_DWORD *)this + 4),
                            *((_DWORD *)this + 3),
                            v22,
                            psz,
                            v29,
                            v16,
                            sz,
                            v7,
                            a3);
            v8 = 1;
            if ( DisplayName >= 0 )
            {
              DisplayName = CAutoplayDeviceData::SetUI(v21, *v11);
            }
            CoTaskMemFree(v7);
            if ( DisplayName >= 0 )
            {
              goto LABEL_39;
            }
          }
        }
      }
      goto LABEL_38;
    }
    if ( (*((_DWORD *)this + 3) & 0x1FED) != 0 && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
    {
      memset_0(psz, 0, 0x208uLL);
      pdwType[0] = 0;
      pcbData = 520;
      DisplayName = SHGetValueW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                      0LL,
                      pdwType,
                      psz,
                      &pcbData);
      if ( DisplayName >= 0 )
      {
        pclsid = 0LL;
        SHCLSIDFromString(psz, &pclsid);
        DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, (LPVOID *)this + 7);
        goto LABEL_23;
      }
    }
    else
    {
      DisplayName = -2147418113;
    }
LABEL_38:
    CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, *((LPCWSTR *)this + 3));
    ATL::AtlComPtrAssign((struct IUnknown **)this + 7, 0LL);
LABEL_39:
    LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
    if ( DisplayName >= 0 )
    {
      CAutoPlayParams::_Sniff(this, v17, v18);
    }
    CAutoplayDeviceData::Release(v21);
  }
LABEL_43:
  if ( a3 && !v8 )
  {
    DestroyWindow(a3);
  }
  return (unsigned int)DisplayName;
}
