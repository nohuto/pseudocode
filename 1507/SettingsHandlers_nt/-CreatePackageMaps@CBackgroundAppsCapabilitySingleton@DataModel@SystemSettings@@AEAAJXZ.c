/*
 * XREFs of ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180044DFC
 * Callers:
 *     ?OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180047280 (-OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?UpdatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180047E20 (-UpdatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C718 (--_U@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1AutoStackDepth@TracingInternal@@QEAA@XZ @ 0x180018694 (--1AutoStackDepth@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x180043F30 (--$insert@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ?ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180044770 (-ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180048BB4 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ??1?$CCoTaskMemPtr@UtagRASENTRYW@@@@QEAA@XZ @ 0x180063204 (--1-$CCoTaskMemPtr@UtagRASENTRYW@@@@QEAA@XZ.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z @ 0x180230414 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEA.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x1802308D4 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  int *Value; // r15
  unsigned int v3; // ecx
  HRESULT v4; // r14d
  unsigned int v5; // edx
  __int64 v6; // rsi
  unsigned int v7; // edx
  __int64 v8; // rsi
  void *v9; // rdi
  unsigned int v10; // edx
  __int64 v11; // rsi
  IShellFolder *v12; // rdi
  unsigned int v13; // edx
  __int64 v14; // rsi
  struct SystemSettings::DataModel::IPackageInfo *v15; // rbx
  wchar_t *StringRawBuffer; // rax
  unsigned int v17; // edi
  wchar_t *v18; // r12
  wchar_t *v19; // rax
  signed __int64 v20; // r12
  int v21; // edx
  int v22; // ecx
  wchar_t *v23; // r12
  errno_t v24; // eax
  void *v25; // rcx
  _QWORD *v26; // rcx
  unsigned int v27; // edx
  __int64 v28; // rsi
  USHORT v29; // dx
  unsigned int v30; // edx
  unsigned int v31; // edx
  __int64 v32; // rsi
  unsigned int v33; // edx
  __int64 v34; // rsi
  __int64 v36; // [rsp+38h] [rbp-69h] BYREF
  IShellFolder *psfParent; // [rsp+40h] [rbp-61h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v38; // [rsp+48h] [rbp-59h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v39; // [rsp+50h] [rbp-51h] BYREF
  void *ppv; // [rsp+58h] [rbp-49h] BYREF
  wchar_t *Source; // [rsp+60h] [rbp-41h]
  __int64 v42; // [rsp+68h] [rbp-39h] BYREF
  int TlsValue; // [rsp+70h] [rbp-31h] BYREF
  __int64 v44; // [rsp+78h] [rbp-29h] BYREF
  int *v45; // [rsp+80h] [rbp-21h] BYREF
  wchar_t *v46; // [rsp+88h] [rbp-19h] BYREF
  HSTRING string; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v48[3]; // [rsp+98h] [rbp-9h] BYREF
  _BYTE v49[72]; // [rsp+B0h] [rbp+Fh] BYREF
  UINT32 length; // [rsp+110h] [rbp+6Fh] BYREF
  DWORD v51; // [rsp+118h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+120h] [rbp+7Fh] BYREF

  v48[2] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v51 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v51 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v45 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[479LL - v3],
        this);
  }
  v4 = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ClearMaps(this);
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = SHGetKnownFolderItem(
           &FOLDERID_AppsFolder,
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v4 >= 0 )
    {
      psfParent = 0LL;
      v9 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v9 + 24LL))(
             v9,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psfParent);
      if ( v4 >= 0 )
      {
        v36 = 0LL;
        v12 = psfParent;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        v4 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v12->lpVtbl->EnumObjects)(
               v12,
               0LL,
               64LL,
               &v36);
        if ( v4 >= 0 )
        {
          pv = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v36 + 24LL))(v36, 1LL, &pv) )
          {
            v38 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
            v4 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(psfParent, (LPCITEMIDLIST)pv, &v38);
            if ( v4 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
              {
                v31 = 5 * *Value;
                if ( v31 > 0x1E1 )
                  v32 = 0LL;
                else
                  v32 = 479LL - v31;
                WPP_SF_sqd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x1Eu,
                  &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
                  &asc_180270C90[v32],
                  this,
                  v4);
              }
              goto LABEL_74;
            }
            v39 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
            SystemSettings::StorageSenseHandlers::CPackageInfo::Create(v38, &v39);
            v42 = 0LL;
            v15 = v39;
            v4 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v39 + 80LL))(
                   v39,
                   &string);
            if ( v4 < 0 )
            {
              v26 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
              {
                v30 = 5 * *Value;
                if ( v30 > 0x1E1 )
                  v28 = 0LL;
                else
                  v28 = 479LL - v30;
                v29 = 31;
LABEL_66:
                WPP_SF_sqd(v26[2], v29, &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids, &asc_180270C90[v28], this, v4);
              }
LABEL_67:
              Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v42);
              Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v39);
LABEL_74:
              Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v38);
              goto LABEL_81;
            }
            StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(string, &length);
            Source = StringRawBuffer;
            v17 = 0;
            if ( *((_DWORD *)this + 50) )
            {
              while ( 1 )
              {
                v18 = _wcslwr(StringRawBuffer);
                v19 = _wcslwr(*(wchar_t **)(*((_QWORD *)this + 26) + 8LL * v17));
                v20 = (char *)v18 - (char *)v19;
                do
                {
                  v21 = *(wchar_t *)((char *)v19 + v20);
                  v22 = *v19 - v21;
                  if ( v22 )
                    break;
                  ++v19;
                }
                while ( v21 );
                StringRawBuffer = Source;
                if ( !v22 )
                  break;
                if ( ++v17 >= *((_DWORD *)this + 50) )
                  goto LABEL_53;
              }
              v46 = Source;
              std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
                (char *)this + 184,
                &v44,
                &v46);
              if ( v44 == *((_QWORD *)this + 23) )
              {
                v23 = (wchar_t *)operator new[](saturated_mul(length + 1, 2uLL));
                v24 = wcsncpy_s(v23, length + 1, Source, 0xFFFFFFFFFFFFFFFFuLL);
                if ( v24 != 80 && v24 )
                {
                  operator delete[](v23);
                  v4 = -2147467259;
                  v26 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
                  {
                    v27 = 5 * *Value;
                    if ( v27 > 0x1E1 )
                      v28 = 0LL;
                    else
                      v28 = 479LL - v27;
                    v29 = 32;
                    goto LABEL_66;
                  }
                  goto LABEL_67;
                }
                v48[0] = v23;
                v48[1] = v15;
                std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
                  (__int64 *)this + 23,
                  (__int64)v49,
                  (__int64)v48);
                (*(void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *))(*(_QWORD *)v15 + 8LL))(v15);
              }
            }
LABEL_53:
            v25 = pv;
            pv = 0LL;
            CoTaskMemFree(v25);
            Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v42);
            Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v39);
            Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v38);
          }
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v33 = 5 * *Value;
            if ( v33 > 0x1E1 )
              v34 = 0LL;
            else
              v34 = 479LL - v33;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x21u,
              &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
              &asc_180270C90[v34],
              this,
              v4);
          }
LABEL_81:
          CCoTaskMemPtr<tagRASENTRYW>::~CCoTaskMemPtr<tagRASENTRYW>(&pv);
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v13 = 5 * *Value;
          if ( v13 > 0x1E1 )
            v14 = 0LL;
          else
            v14 = 479LL - v13;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
            &asc_180270C90[v14],
            this,
            v4);
        }
        Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v36);
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v10 = 5 * *Value;
        if ( v10 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v10;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Cu,
          &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
          &asc_180270C90[v11],
          this,
          v4);
      }
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&psfParent);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v7 = 5 * *Value;
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[v8],
        this,
        v4);
    }
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&ppv);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
      &asc_180270C90[v6],
      this,
      v4);
  }
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)&v45);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v51);
  return (unsigned int)v4;
}
