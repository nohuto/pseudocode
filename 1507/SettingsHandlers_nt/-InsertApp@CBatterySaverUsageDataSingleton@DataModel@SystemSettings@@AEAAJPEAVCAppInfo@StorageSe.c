/*
 * XREFs of ?InsertApp@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAVCAppInfo@StorageSenseHandlers@3@@Z @ 0x180057D44
 * Callers:
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F490 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C718 (--_U@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$insert@U?$pair@PEAGPEAG@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAG@1@@Z @ 0x18004AE5C (--$insert@U-$pair@PEAGPEAG@std@@@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSe.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18005F1BC (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18023714C (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InsertApp(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2)
{
  HSTRING Value; // rsi
  unsigned int v5; // ecx
  int PackageFullName; // r14d
  _QWORD *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdi
  USHORT v10; // dx
  unsigned int v11; // edx
  __int64 v12; // rbx
  const wchar_t *StringRawBuffer; // rbx
  wchar_t *v14; // r12
  errno_t v15; // eax
  unsigned int v16; // edx
  const wchar_t *v17; // rbx
  errno_t v18; // eax
  unsigned int v19; // edx
  unsigned int v20; // edx
  int TlsValue; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  void *v24[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v25[3]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v26[3]; // [rsp+68h] [rbp-18h] BYREF
  UINT32 length; // [rsp+D0h] [rbp+50h] BYREF
  DWORD v28; // [rsp+D8h] [rbp+58h] BYREF

  v25[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Bu,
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
        0x6Bu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v5],
        this);
  }
  PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string);
  if ( PackageFullName >= 0 )
  {
    PackageFullName = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
                        a2,
                        v25);
    if ( PackageFullName >= 0 )
    {
      v24[0] = (void *)WindowsGetStringRawBuffer(string, &length);
      v12 = *((_QWORD *)this + 28);
      if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
                        (char *)this + 224,
                        v26,
                        v24) == v12 )
      {
        StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v25[0], &length);
        v14 = (wchar_t *)operator new[](saturated_mul(length + 1, 2uLL));
        v15 = wcsncpy_s(v14, length + 1, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v15 != 80 && v15 )
        {
          operator delete[](v14);
          PackageFullName = -2147467259;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v16 = 5 * *(_DWORD *)Value;
            if ( v16 > 0x1E1 )
              v9 = 0LL;
            else
              v9 = 479LL - v16;
            v10 = 110;
            goto LABEL_48;
          }
          goto LABEL_49;
        }
        v17 = (const wchar_t *)WindowsGetStringRawBuffer(string, &length);
        v24[0] = operator new[](saturated_mul(length + 1, 2uLL));
        v18 = wcsncpy_s((wchar_t *)v24[0], length + 1, v17, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v18 != 80 && v18 )
        {
          operator delete[](v24[0]);
          operator delete[](v14);
          PackageFullName = -2147467259;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v19 = 5 * *(_DWORD *)Value;
            if ( v19 > 0x1E1 )
              v9 = 0LL;
            else
              v9 = 479LL - v19;
            v10 = 111;
            goto LABEL_48;
          }
          goto LABEL_49;
        }
        v26[0] = v24[0];
        v26[1] = v14;
        std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::insert<std::pair<unsigned short *,unsigned short *>>(
          (__int64 *)this + 28,
          (__int64)v24,
          v26);
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v20 = 5 * *(_DWORD *)Value;
        if ( v20 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479LL - v20;
        v10 = 112;
        goto LABEL_48;
      }
      goto LABEL_49;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v11 = 5 * *(_DWORD *)Value;
      if ( v11 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v11;
      v10 = 109;
      goto LABEL_48;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v8 = 5 * *(_DWORD *)Value;
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      v10 = 108;
LABEL_48:
      WPP_SF_sqd(
        v7[2],
        v10,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v9],
        this,
        PackageFullName);
    }
  }
LABEL_49:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return (unsigned int)PackageFullName;
}
