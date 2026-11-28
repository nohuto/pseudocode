/*
 * XREFs of ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004C5B8
 * Callers:
 *     ?QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z @ 0x180059188 (-QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C718 (--_U@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180048BB4 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ??$insert@U?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@1@@Z @ 0x18004AEAC (--$insert@U-$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@PEAGUAP.c)
 *     ??A?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAAAEAUAPP_Info@DataModel@SystemSettings@@AEBQEAG@Z @ 0x18004C0A4 (--A-$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$allocator@U-$pair@QEAGUAPP_I.c)
 *     ?CheckAllowedList@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXPEAGPEAE@Z @ 0x18004D180 (-CheckAllowedList@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXPEAGPEAE@Z.c)
 *     ?CheckNotAllowedList@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXPEAGPEAE@Z @ 0x18004D3A4 (-CheckNotAllowedList@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXPEAGPEAE@Z.c)
 *     ?GetExecutableFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x1800529BC (-GetExecutableFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGP.c)
 *     ?GetPackageFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x180053ACC (-GetPackageFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAP.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18005F1BC (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 *     ?Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1802306B0 (-Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        double a4,
        int a5,
        int a6)
{
  int *Value; // r15
  unsigned int v10; // ecx
  int PackageFriendlyNames; // esi
  unsigned int v12; // edx
  __int64 v13; // r14
  _QWORD *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r14
  USHORT v17; // dx
  unsigned int v18; // edx
  unsigned int v19; // edx
  __int64 v20; // rbx
  __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  void *v23; // rax
  errno_t v24; // eax
  unsigned int v25; // edx
  __int64 **v26; // rbx
  unsigned int v27; // edx
  unsigned __int8 v28; // cl
  unsigned int v29; // edx
  unsigned int v30; // edx
  double v31; // xmm7_8
  double v32; // xmm7_8
  double v33; // xmm7_8
  double *v34; // rax
  __int64 *v35; // rcx
  double v36; // xmm6_8
  double v37; // xmm6_8
  double v38; // xmm7_8
  unsigned int v39; // edx
  wchar_t *Source; // [rsp+30h] [rbp-D0h] BYREF
  struct SystemSettings::StorageSenseHandlers::CExecutableInfo *v42; // [rsp+38h] [rbp-C8h] BYREF
  int TlsValue; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v44; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v45; // [rsp+50h] [rbp-B0h]
  __int128 v46; // [rsp+60h] [rbp-A0h]
  __int128 v47; // [rsp+70h] [rbp-90h]
  __int128 v48; // [rsp+80h] [rbp-80h]
  __int128 v49; // [rsp+90h] [rbp-70h]
  unsigned __int8 v50[16]; // [rsp+A0h] [rbp-60h] BYREF
  void *v51[4]; // [rsp+B0h] [rbp-50h] BYREF
  void *v52; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v53; // [rsp+D8h] [rbp-28h]
  __int128 v54; // [rsp+E8h] [rbp-18h]
  __int128 v55; // [rsp+F8h] [rbp-8h]
  __int128 v56; // [rsp+108h] [rbp+8h]
  __int128 v57; // [rsp+118h] [rbp+18h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  DWORD v60; // [rsp+1A8h] [rbp+A8h] BYREF

  v51[2] = (void *)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v60 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v60 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v51[3] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x47u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x47u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v10],
        a1);
  }
  PackageFriendlyNames = 0;
  Source = 0LL;
  v42 = 0LL;
  if ( a4 != 0.0 )
  {
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        PackageFriendlyNames = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetPackageFriendlyNames(
                                 (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)a1,
                                 a2,
                                 &Source);
        if ( PackageFriendlyNames < 0 )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_119;
          v15 = 5 * *Value;
          if ( v15 > 0x1E1 )
            v16 = 0LL;
          else
            v16 = 479LL - v15;
          v17 = 74;
          goto LABEL_118;
        }
      }
    }
    else
    {
      PackageFriendlyNames = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetExecutableFriendlyNames(
                               (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)a1,
                               a2,
                               &Source);
      if ( PackageFriendlyNames < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_119;
        v18 = 5 * *Value;
        if ( v18 > 0x1E1 )
          v16 = 0LL;
        else
          v16 = 479LL - v18;
        v17 = 73;
        goto LABEL_118;
      }
    }
    if ( !Source )
    {
      PackageFriendlyNames = -2147467259;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_119;
      v19 = 5 * *Value;
      if ( v19 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v19;
      v17 = 75;
      goto LABEL_118;
    }
    v20 = *(_QWORD *)(a1 + 176);
    if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
                      a1 + 176,
                      v51,
                      &Source) == v20 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( Source[v21] );
      v22 = v21 + 1;
      v23 = operator new[](saturated_mul(v22, 2uLL));
      v51[0] = v23;
      if ( !v23 )
      {
        PackageFriendlyNames = -2147467259;
        goto LABEL_119;
      }
      v24 = wcsncpy_s((wchar_t *)v23, v22, Source, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v24 != 80 && v24 )
      {
        operator delete[](v51[0]);
        PackageFriendlyNames = -2147467259;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_119;
        v25 = 5 * *Value;
        if ( v25 > 0x1E1 )
          v16 = 0LL;
        else
          v16 = 479LL - v25;
        v17 = 76;
        goto LABEL_118;
      }
      *((_QWORD *)&v46 + 1) = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      *(_QWORD *)&v49 = 0LL;
      v50[0] = 1;
      v26 = (__int64 **)(a1 + 192);
      std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
        (__int64 **)(a1 + 192),
        &v44,
        &Source);
      if ( a3 != 1 )
      {
        if ( !a3 )
        {
          SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CheckAllowedList(
            (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)a1,
            a2,
            v50);
          if ( v50[0] )
          {
            v28 = v50[0];
            if ( v44 != *v26 )
              v28 = 0;
            v50[0] = v28;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
          SystemSettings::StorageSenseHandlers::CExecutableInfo::Create(a2, &v42);
          *((_QWORD *)&v45 + 1) = v42;
          *(_QWORD *)&v45 = 0LL;
          (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CExecutableInfo *))(*(_QWORD *)v42 + 8LL))(v42);
          LODWORD(v46) = 0;
        }
LABEL_69:
        if ( !a5 )
        {
          *((double *)&v46 + 1) = a4;
          if ( a6 )
            *(double *)&v49 = a4;
          else
            *((double *)&v48 + 1) = a4;
          goto LABEL_89;
        }
        if ( a5 != 1 )
        {
          if ( a5 == 2 )
          {
LABEL_85:
            *(double *)&v47 = a4;
            goto LABEL_89;
          }
          if ( a5 != 3 )
          {
            if ( a5 != 4 )
            {
              if ( a5 != 5 )
              {
                if ( a5 == 6 )
                {
                  *(double *)&v48 = a4;
                }
                else if ( a5 != 7 )
                {
                  PackageFriendlyNames = -2147467259;
                  v14 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                    goto LABEL_119;
                  v29 = 5 * *Value;
                  if ( v29 > 0x1E1 )
                    v16 = 0LL;
                  else
                    v16 = 479LL - v29;
                  v17 = 78;
                  goto LABEL_118;
                }
                goto LABEL_89;
              }
              goto LABEL_85;
            }
            *((double *)&v47 + 1) = a4;
          }
        }
LABEL_89:
        *((_QWORD *)&v49 + 1) = Source;
        v52 = v51[0];
        v53 = v45;
        v54 = v46;
        v55 = v47;
        v56 = v48;
        v57 = v49;
        v58 = *(_QWORD *)v50;
        std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::APP_Info>>(
          (__int64 *)(a1 + 176),
          (__int64)v51,
          (__int64)&v52);
        *(_DWORD *)(a1 + 288) = *(_QWORD *)(a1 + 184);
        goto LABEL_112;
      }
      SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CheckNotAllowedList(
        (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)a1,
        a2,
        v50);
      if ( v44 != *v26 )
      {
        v45 = (unsigned __int64)v44[5];
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44[5] + 8LL))(v44[5]);
        LODWORD(v46) = 1;
        goto LABEL_69;
      }
      PackageFriendlyNames = -2147467259;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_119;
      v27 = 5 * *Value;
      if ( v27 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v27;
      v17 = 77;
LABEL_118:
      WPP_SF_sqd(
        v14[2],
        v17,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v16],
        a1,
        PackageFriendlyNames);
      goto LABEL_119;
    }
    if ( !a5 )
    {
      v34 = (double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                        (__int64 *)(a1 + 176),
                        &Source);
      v35 = (__int64 *)(a1 + 176);
      if ( a6 )
      {
        v36 = a4 + v34[8];
        *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                      v35,
                      &Source)
        + 8) = v36;
      }
      else
      {
        v37 = a4 + v34[7];
        *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                      v35,
                      &Source)
        + 7) = v37;
      }
      v38 = a4
          + *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                          (__int64 *)(a1 + 176),
                          &Source)
            + 3);
      *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                    (__int64 *)(a1 + 176),
                    &Source)
      + 3) = v38;
      goto LABEL_111;
    }
    if ( a5 != 1 )
    {
      switch ( a5 )
      {
        case 2:
          goto LABEL_106;
        case 3:
          break;
        case 4:
          v32 = a4
              + *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                              (__int64 *)(a1 + 176),
                              &Source)
                + 5);
          *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                        (__int64 *)(a1 + 176),
                        &Source)
          + 5) = v32;
          break;
        case 5:
LABEL_106:
          v33 = a4
              + *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                              (__int64 *)(a1 + 176),
                              &Source)
                + 4);
          *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                        (__int64 *)(a1 + 176),
                        &Source)
          + 4) = v33;
          break;
        case 6:
          v31 = a4
              + *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                              (__int64 *)(a1 + 176),
                              &Source)
                + 6);
          *((double *)std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                        (__int64 *)(a1 + 176),
                        &Source)
          + 6) = v31;
          break;
        case 7:
          break;
        default:
          operator delete[](Source);
          PackageFriendlyNames = -2147467259;
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_119;
          v30 = 5 * *Value;
          if ( v30 > 0x1E1 )
            v16 = 0LL;
          else
            v16 = 479LL - v30;
          v17 = 79;
          goto LABEL_118;
      }
    }
LABEL_111:
    operator delete[](Source);
LABEL_112:
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_119;
    v39 = 5 * *Value;
    if ( v39 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v39;
    v17 = 80;
    goto LABEL_118;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x48u,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v13],
      a1,
      0);
  }
  PackageFriendlyNames = 0;
LABEL_119:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v60);
  return (unsigned int)PackageFriendlyNames;
}
