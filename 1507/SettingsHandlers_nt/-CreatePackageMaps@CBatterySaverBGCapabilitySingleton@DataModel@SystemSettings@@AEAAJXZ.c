/*
 * XREFs of ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F9AC
 * Callers:
 *     ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180058CD0 (-OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18005BDEC (-UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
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
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180048BB4 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ?ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004D668 (-ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800509A4 (-GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180051084 (-GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 *     ??1?$CCoTaskMemPtr@UtagRASENTRYW@@@@QEAA@XZ @ 0x180063204 (--1-$CCoTaskMemPtr@UtagRASENTRYW@@@@QEAA@XZ.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z @ 0x180230414 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEA.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x1802308D4 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CreatePackageMaps(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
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
  wchar_t *StringRawBuffer; // r12
  __int64 v16; // rdi
  wchar_t *v17; // rbx
  wchar_t *v18; // rax
  signed __int64 v19; // rbx
  int v20; // edx
  int v21; // ecx
  struct SystemSettings::DataModel::IPackageInfo *v22; // rbx
  bool v23; // zf
  __int64 *v24; // rdi
  errno_t v25; // eax
  _QWORD *v26; // r8
  char *v27; // rdx
  errno_t v28; // eax
  void *v29; // rcx
  _QWORD *v30; // rcx
  unsigned int v31; // edx
  __int64 v32; // rsi
  USHORT v33; // dx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // edx
  __int64 v37; // rsi
  unsigned int v38; // edx
  __int64 v39; // rsi
  struct SystemSettings::DataModel::IPackageInfo *v41; // [rsp+38h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-71h] BYREF
  __int64 v43; // [rsp+48h] [rbp-69h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-61h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v45; // [rsp+58h] [rbp-59h] BYREF
  void *ppv; // [rsp+60h] [rbp-51h] BYREF
  HSTRING string; // [rsp+68h] [rbp-49h] BYREF
  int TlsValue; // [rsp+70h] [rbp-41h] BYREF
  int *v49; // [rsp+78h] [rbp-39h] BYREF
  __int64 *v50; // [rsp+80h] [rbp-31h] BYREF
  __int64 *v51; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v52[2]; // [rsp+90h] [rbp-21h] BYREF
  _QWORD v53[3]; // [rsp+A0h] [rbp-11h] BYREF
  char v54; // [rsp+B8h] [rbp+7h] BYREF
  char v55; // [rsp+C8h] [rbp+17h] BYREF
  unsigned __int16 *v56; // [rsp+120h] [rbp+6Fh] BYREF
  UINT32 length; // [rsp+128h] [rbp+77h] BYREF
  DWORD v58; // [rsp+130h] [rbp+7Fh] BYREF

  v53[2] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v58 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v58 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v49 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x85u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x85u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v3],
        this);
  }
  v4 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ClearMaps(this);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v5 = 5 * *Value;
      if ( v5 > 0x1E1 )
        v6 = 0LL;
      else
        v6 = 479LL - v5;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x86u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v6],
        this,
        v4);
    }
    goto LABEL_99;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v7 = 5 * *Value;
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x87u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v8],
        this,
        v4);
    }
    goto LABEL_98;
  }
  psfParent = 0LL;
  v9 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v9 + 24LL))(
         v9,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &psfParent);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x88u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v11],
        this,
        v4);
    }
    goto LABEL_97;
  }
  v43 = 0LL;
  v12 = psfParent;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  v4 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v12->lpVtbl->EnumObjects)(
         v12,
         0LL,
         64LL,
         &v43);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v13 = 5 * *Value;
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x89u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v14],
        this,
        v4);
    }
    goto LABEL_96;
  }
  pv = 0LL;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v43 + 24LL))(v43, 1LL, &pv) )
  {
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v4 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(psfParent, (LPCITEMIDLIST)pv, &v45);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v36 = 5 * *Value;
        if ( v36 > 0x1E1 )
          v37 = 0LL;
        else
          v37 = 479LL - v36;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x8Au,
          &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
          &asc_180271260[v37],
          this,
          v4);
      }
      goto LABEL_88;
    }
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    SystemSettings::StorageSenseHandlers::CPackageInfo::Create(v45, &v41);
    LODWORD(v56) = 0;
    v4 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v41 + 80LL))(
           v41,
           &string);
    if ( v4 < 0 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v35 = 5 * *Value;
        if ( v35 > 0x1E1 )
          v32 = 0LL;
        else
          v32 = 479LL - v35;
        v33 = 139;
LABEL_80:
        WPP_SF_sqd(v30[2], v33, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v32], this, v4);
      }
LABEL_81:
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v41);
LABEL_88:
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v45);
      goto LABEL_95;
    }
    StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(string, &length);
    v16 = 0LL;
    if ( *((_DWORD *)this + 50) )
    {
      while ( 1 )
      {
        v17 = _wcslwr(StringRawBuffer);
        v18 = _wcslwr(*(wchar_t **)(*((_QWORD *)this + 26) + 8 * v16));
        v19 = (char *)v17 - (char *)v18;
        do
        {
          v20 = *(wchar_t *)((char *)v18 + v19);
          v21 = *v18 - v20;
          if ( v21 )
            break;
          ++v18;
        }
        while ( v20 );
        v22 = v41;
        if ( !v21 )
          break;
        v16 = (unsigned int)(v16 + 1);
        if ( (unsigned int)v16 >= *((_DWORD *)this + 50) )
          goto LABEL_61;
      }
      SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGState(this, string, (int *)&v56);
      if ( (_DWORD)v56 )
      {
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppExemptState(this, string, (int *)&v56);
        v23 = (_DWORD)v56 == 0;
        v56 = StringRawBuffer;
        if ( v23 )
        {
          v24 = (__int64 *)((char *)this + 184);
          std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
            (__int64 **)this + 23,
            &v51,
            &v56);
          if ( v51 == *((__int64 **)this + 23) )
          {
            v56 = (unsigned __int16 *)operator new[](saturated_mul(length + 1, 2uLL));
            v28 = wcsncpy_s(v56, length + 1, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v28 != 80 && v28 )
            {
              operator delete[](v56);
              v4 = -2147467259;
              v30 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
              {
                v34 = 5 * *Value;
                if ( v34 > 0x1E1 )
                  v32 = 0LL;
                else
                  v32 = 479LL - v34;
                v33 = 141;
                goto LABEL_80;
              }
              goto LABEL_81;
            }
            v52[0] = v56;
            v52[1] = v22;
            v26 = v52;
            v27 = &v55;
LABEL_59:
            std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
              v24,
              (__int64)v27,
              (__int64)v26);
            (*(void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *))(*(_QWORD *)v22 + 8LL))(v22);
          }
        }
        else
        {
          v24 = (__int64 *)((char *)this + 168);
          std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
            (__int64 **)this + 21,
            &v50,
            &v56);
          if ( v50 == *((__int64 **)this + 21) )
          {
            v56 = (unsigned __int16 *)operator new[](saturated_mul(length + 1, 2uLL));
            v25 = wcsncpy_s(v56, length + 1, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v25 != 80 && v25 )
            {
              operator delete[](v56);
              v4 = -2147467259;
              v30 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
              {
                v31 = 5 * *Value;
                if ( v31 > 0x1E1 )
                  v32 = 0LL;
                else
                  v32 = 479LL - v31;
                v33 = 140;
                goto LABEL_80;
              }
              goto LABEL_81;
            }
            v53[0] = v56;
            v53[1] = v22;
            v26 = v53;
            v27 = &v54;
            goto LABEL_59;
          }
        }
      }
      v29 = pv;
      pv = 0LL;
      CoTaskMemFree(v29);
    }
LABEL_61:
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v41);
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v45);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v38 = 5 * *Value;
    if ( v38 > 0x1E1 )
      v39 = 0LL;
    else
      v39 = 479LL - v38;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x8Eu,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v39],
      this,
      v4);
  }
LABEL_95:
  CCoTaskMemPtr<tagRASENTRYW>::~CCoTaskMemPtr<tagRASENTRYW>(&pv);
LABEL_96:
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(&v43);
LABEL_97:
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&psfParent);
LABEL_98:
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&ppv);
LABEL_99:
  TracingInternal::AutoStackDepth::~AutoStackDepth((TracingInternal::AutoStackDepth *)&v49);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v58);
  return (unsigned int)v4;
}
