/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UISurfaceHubPositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UISurfaceHubPositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UITabletModeChangeListener@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VSurfaceHubPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<ISurfaceHubPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IApplicationViewChangeListener,ITabletModeChangeListener>>(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  __int64 v4; // r9
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx

  *a3 = 0LL;
  if ( a2->Data1 )
  {
    if ( a2->Data1 == -62389853
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = a1;
      goto LABEL_26;
    }
  }
  else if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
         && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
         && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  v4 = a1 + 40;
  if ( *(_QWORD *)&a2->Data1 != __PAIR64__(
                                  *(unsigned int *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2,
                                  -428157847)
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    v4 = a1 + 48;
    if ( *(_QWORD *)&a2->Data1 != __PAIR64__(
                                    *(unsigned int *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2,
                                    1834041537)
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      v5 = -2147467262;
      goto LABEL_13;
    }
  }
  *a3 = v4;
LABEL_26:
  v5 = 0;
LABEL_13:
  if ( v5 == -2147467262 )
  {
    v6 = a1 + 104;
    if ( a2->Data1 == -54125820 )
    {
      if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_fcc61b04_e266_4663_ae5d_88381aee8ab2.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_fcc61b04_e266_4663_ae5d_88381aee8ab2.Data4 )
      {
        goto LABEL_28;
      }
      v7 = *(_DWORD *)&GUID_fcc61b04_e266_4663_ae5d_88381aee8ab2.Data4[4];
    }
    else
    {
      if ( a2->Data1 != 684124641
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_28c6e9e1_7ae2_4fd8_9f8f_a33610f81130.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_28c6e9e1_7ae2_4fd8_9f8f_a33610f81130.Data4 )
      {
        goto LABEL_28;
      }
      v7 = *(_DWORD *)&GUID_28c6e9e1_7ae2_4fd8_9f8f_a33610f81130.Data4[4];
    }
    if ( *(_DWORD *)&a2->Data4[4] == v7 )
    {
      *a3 = v6;
LABEL_20:
      v5 = 0;
      goto LABEL_45;
    }
LABEL_28:
    v8 = v6 + 8;
    if ( a2->Data1 != -301920745
      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_ee010e17_919a_4068_868b_675acf787303.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_ee010e17_919a_4068_868b_675acf787303.Data4
      || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_ee010e17_919a_4068_868b_675acf787303.Data4[4] )
    {
      v8 += 8LL;
      if ( a2->Data1 != -1811144131
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
        || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
      {
        v8 += 8LL;
        if ( a2->Data1 != 1920966295
          || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
          || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
          || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
        {
          v8 += 8LL;
          if ( a2->Data1 != -2030348378
            || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
            || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
            || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
          {
            v5 = -2147467262;
            goto LABEL_45;
          }
        }
      }
    }
    *a3 = v8;
    goto LABEL_20;
  }
LABEL_45:
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v5;
}
