/*
 * XREFs of ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x1800580FC
 * Callers:
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F490 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C718 (--_U@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x180043F30 (--$insert@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180048BB4 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InsertPackage(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        struct SystemSettings::DataModel::IPackageInfo *a2)
{
  __int64 *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  int v7; // ebx
  _QWORD *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rsi
  USHORT v11; // dx
  wchar_t *v12; // r13
  errno_t v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // edx
  int v17; // [rsp+28h] [rbp-48h]
  wchar_t *Source[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v20[5]; // [rsp+48h] [rbp-28h] BYREF
  UINT32 length; // [rsp+B8h] [rbp+48h] BYREF
  DWORD v22; // [rsp+C0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+C8h] [rbp+58h] BYREF

  v20[2] = (__int64 *)-2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = (__int64 *)&TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20[3] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x67u,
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
        0x67u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v6],
        this);
  }
  (*(void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, const char *))(*(_QWORD *)a2 + 8LL))(a2, v5);
  v7 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &string);
  if ( v7 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v9 = 5 * *(_DWORD *)Value;
      if ( v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v9;
      v11 = 104;
LABEL_33:
      v17 = v7;
      WPP_SF_sqd(v8[2], v11, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v10], this, v17);
      goto LABEL_34;
    }
    goto LABEL_34;
  }
  Source[0] = (wchar_t *)WindowsGetStringRawBuffer(string, &length);
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
    (__int64 **)this + 24,
    v20,
    Source);
  if ( v20[0] != *((__int64 **)this + 24) )
  {
LABEL_27:
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v15 = 5 * *(_DWORD *)Value;
      if ( v15 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v15;
      v11 = 106;
      goto LABEL_33;
    }
    goto LABEL_34;
  }
  v12 = (wchar_t *)operator new[](saturated_mul(length + 1, 2uLL));
  v13 = wcsncpy_s(v12, length + 1, Source[0], 0xFFFFFFFFFFFFFFFFuLL);
  if ( v13 == 80 || !v13 )
  {
    v20[0] = (__int64 *)v12;
    v20[1] = (__int64 *)a2;
    std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
      (__int64 *)this + 24,
      (__int64)Source,
      (__int64)v20);
    goto LABEL_27;
  }
  operator delete[](v12);
  v7 = -2147467259;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *(_DWORD *)Value;
    if ( v14 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v14;
    v11 = 105;
    goto LABEL_33;
  }
LABEL_34:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)v7;
}
