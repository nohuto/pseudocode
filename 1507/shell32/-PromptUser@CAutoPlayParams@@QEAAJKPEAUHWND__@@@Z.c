/*
 * XREFs of ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18026CAF8
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026B460 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18040CD80 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x18024E8E0 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z @ 0x18026B138 (-ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z @ 0x18026C79C (-IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18026D5E0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z @ 0x18026D998 (-WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z.c)
 *     ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z @ 0x18026DC54 (-_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x18026FB20 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802704A4 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     CDeviceEventHandler_CreateInstance @ 0x180272130 (CDeviceEventHandler_CreateInstance.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1802D9C60 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18040A558 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18040A5D4 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18040A730 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x18040A7BC (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CAutoPlayParams::PromptUser(CAutoPlayParams *this, int a2, HWND a3)
{
  HWND v3; // r14
  void *v5; // r12
  int DisplayName; // esi
  char v7; // bl
  __int64 v8; // rax
  CAutoPlayParams *v9; // rcx
  __int64 v10; // rax
  CAutoplayDeviceDataManager *v12; // rcx
  struct IAutoPlayUI **v13; // r13
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  struct IAutoPlayUI *v17; // r14
  __int64 v18; // rsi
  int v19; // eax
  CAutoplayDeviceData *v21; // [rsp+78h] [rbp-88h] BYREF
  HWND v22; // [rsp+80h] [rbp-80h]
  DWORD pdwType[2]; // [rsp+88h] [rbp-78h] BYREF
  GUID rguid; // [rsp+90h] [rbp-70h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp-60h] BYREF
  CLSID pclsid; // [rsp+A8h] [rbp-58h] BYREF
  OLECHAR sz[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR psz[264]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v29[272]; // [rsp+320h] [rbp+220h] BYREF

  v3 = a3;
  v22 = a3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
  v5 = 0LL;
  DisplayName = -2147418113;
  v7 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    v8 = *((_QWORD *)this + 6);
    rguid = GUID_NULL;
    ContainerIDFromDeviceID(*(const unsigned __int16 **)(*(_QWORD *)(v8 + 576) + 104LL), &rguid);
    if ( (*((_DWORD *)this + 4) & 0x40000) != 0 )
    {
      memset_0(sz, 0, 0x4EuLL);
      v10 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v10 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v10 )
        StringFromGUID2(&rguid, sz, 39);
      if ( sz[0] )
      {
        if ( !CAutoPlayParams::IsMetadataReady(sz) )
          CAutoPlayParams::WaitForMetadataReady(this, sz);
      }
      CAutoPlayParams::_SaveKnownCustomEventInfo(
        this,
        &rguid,
        *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 104LL));
    }
    CAutoPlayParams::_DeleteCustomEventInfoIfExists(v9, &rguid);
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(
                    v12,
                    *((const unsigned __int16 **)this + 3),
                    &rguid,
                    &v21);
    if ( DisplayName < 0 )
    {
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      goto LABEL_14;
    }
    v13 = (struct IAutoPlayUI **)((char *)this + 56);
    if ( CAutoplayDeviceData::GetUI(v21, (struct IAutoPlayUI **)this + 7) < 0 )
    {
      if ( (*((_DWORD *)this + 3) & 0x1FED) == 0 || !CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
      {
        DisplayName = -2147418113;
        goto LABEL_45;
      }
      memset_0(psz, 0, 0x208uLL);
      pcbData = 520;
      DisplayName = SHGetValueW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                      0LL,
                      pdwType,
                      psz,
                      &pcbData);
      if ( DisplayName < 0 )
      {
LABEL_45:
        CAutoplayDeviceDataManager::RemoveUI(
          (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
          *((LPCWSTR *)this + 3));
        ATL::AtlComPtrAssign((struct IUnknown **)this + 7, 0LL);
LABEL_46:
        LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
        if ( DisplayName >= 0 )
          CAutoPlayParams::_Sniff(this);
        CAutoplayDeviceData::Release(v21);
        v3 = v22;
        goto LABEL_14;
      }
      SHCLSIDFromString(psz, &pclsid);
      DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_9394e091_a034_4f1b_b088_5b53a06c65fa, (LPVOID *)this + 7);
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      WPP_SF_S(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xFu,
        (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
        *((const wchar_t **)this + 3));
    }
    if ( DisplayName >= 0 )
    {
      DisplayName = CMountPoint::GetDisplayName(*((CMountPoint **)this + 6), (char *)psz, 0x100u);
      if ( DisplayName >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 6) + 200LL))(
                *((_QWORD *)this + 6),
                v29,
                272LL);
        if ( v29[0] )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( v29[v15] );
          DisplayName = StringCchPrintfW(&v29[v15], 272 - v15, L",%d", v14);
        }
        if ( DisplayName < 0 )
        {
          v7 = 0;
        }
        else
        {
          memset_0(sz, 0, 0x4EuLL);
          v16 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          *(_QWORD *)pdwType = 0LL;
          if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v16 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v16 && StringFromGUID2(&rguid, sz, 39) )
          {
            _GetRecommendedApp(sz, (unsigned __int16 **)pdwType);
            v5 = *(void **)pdwType;
          }
          v17 = *v13;
          v18 = *(_QWORD *)*v13;
          v19 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 512LL))(*((_QWORD *)this + 6));
          DisplayName = (*(__int64 (__fastcall **)(struct IAutoPlayUI *, __int64 *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, unsigned __int16 *, int, OLECHAR *, void *, HWND))(v18 + 24))(
                          v17,
                          &g_AutoplayDeviceDataManager,
                          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 104LL),
                          *((_QWORD *)this + 3),
                          *((_DWORD *)this + 4),
                          *((_DWORD *)this + 3),
                          a2,
                          psz,
                          v29,
                          v19,
                          sz,
                          v5,
                          v22);
          v7 = 1;
          if ( DisplayName >= 0 )
            DisplayName = CAutoplayDeviceData::SetUI(v21, *v13);
          CoTaskMemFree(v5);
          if ( DisplayName >= 0 )
            goto LABEL_46;
        }
      }
    }
    goto LABEL_45;
  }
LABEL_14:
  if ( v3 && !v7 )
    DestroyWindow(v3);
  return (unsigned int)DisplayName;
}
