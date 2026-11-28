/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18005B490
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005B3DC (--$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax

  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 == -62389853
      && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = a1;
      goto LABEL_45;
    }
  }
  else if ( a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
         && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
         && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  v3 = a1 + 24;
  if ( *a2 != -428157847
    || a2[1] != *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    || a2[2] != *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    || a2[3] != *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    v3 = a1 + 32;
    if ( *a2 != 1834041537
      || a2[1] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
      || a2[2] != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      || a2[3] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      v4 = -2147467262;
      goto LABEL_6;
    }
  }
  *a3 = v3;
LABEL_45:
  v4 = 0;
LABEL_6:
  if ( v4 == -2147467262 )
  {
    v5 = a1 + 88;
    if ( *a2 == 1260763374
      && a2[1] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
      && a2[2] == *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
      && a2[3] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
    {
LABEL_57:
      *a3 = v5;
      goto LABEL_29;
    }
    v6 = v5 + 8;
    if ( *a2 == 25812637 )
    {
      if ( a2[1] == *(_DWORD *)&GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533.Data2
        && a2[2] == *(_DWORD *)GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533.Data4 )
      {
        v8 = *(_DWORD *)&GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533.Data4[4];
        goto LABEL_27;
      }
    }
    else if ( *a2 == -1811144131
           && a2[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
           && a2[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4 )
    {
      v8 = *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4];
LABEL_27:
      if ( a2[3] == v8 )
      {
        *a3 = v6;
LABEL_29:
        v4 = 0;
        goto LABEL_30;
      }
    }
    v5 = v6 + 8;
    if ( *a2 != -1899692998
      || a2[1] != *(_DWORD *)&GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84.Data2
      || a2[2] != *(_DWORD *)GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84.Data4
      || a2[3] != *(_DWORD *)&GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84.Data4[4] )
    {
      v5 += 8LL;
      if ( *a2 != 1784571261
        || a2[1] != *(_DWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data2
        || a2[2] != *(_DWORD *)GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4
        || a2[3] != *(_DWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4[4] )
      {
        v5 += 8LL;
        if ( *a2 != -24019057
          || a2[1] != *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data2
          || a2[2] != *(_DWORD *)GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4
          || a2[3] != *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4[4] )
        {
          v5 += 8LL;
          if ( *a2 != 127375515
            || a2[1] != *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data2
            || a2[2] != *(_DWORD *)GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4
            || a2[3] != *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4[4] )
          {
            v5 += 8LL;
            if ( *a2 != 1337586361
              || a2[1] != *(_DWORD *)&GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data2
              || a2[2] != *(_DWORD *)GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4
              || a2[3] != *(_DWORD *)&GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4[4] )
            {
              v5 += 8LL;
              if ( *a2 != 1852587090
                || a2[1] != *(_DWORD *)&GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e.Data2
                || a2[2] != *(_DWORD *)GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e.Data4
                || a2[3] != *(_DWORD *)&GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e.Data4[4] )
              {
                v5 += 8LL;
                if ( *a2 != -1217046252
                  || a2[1] != *(_DWORD *)&GUID_b7755914_4278_46b6_afe2_5e137a99ae65.Data2
                  || a2[2] != *(_DWORD *)GUID_b7755914_4278_46b6_afe2_5e137a99ae65.Data4
                  || a2[3] != *(_DWORD *)&GUID_b7755914_4278_46b6_afe2_5e137a99ae65.Data4[4] )
                {
                  v7 = v5 + 8;
                  if ( *a2 == -1114478128
                    && a2[1] == *(_DWORD *)&GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb.Data2
                    && a2[2] == *(_DWORD *)GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb.Data4
                    && a2[3] == *(_DWORD *)&GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb.Data4[4]
                    || (v7 += 8LL, *a2 == 1595837517)
                    && a2[1] == *(_DWORD *)&GUID_5f1e8c4d_6dfb_4366_adf4_ec250db00c2d.Data2
                    && a2[2] == *(_DWORD *)GUID_5f1e8c4d_6dfb_4366_adf4_ec250db00c2d.Data4
                    && a2[3] == *(_DWORD *)&GUID_5f1e8c4d_6dfb_4366_adf4_ec250db00c2d.Data4[4]
                    || (v7 += 8LL, *a2 == -2030348378)
                    && a2[1] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
                    && a2[2] == *(_DWORD *)GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
                    && a2[3] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
                  {
                    *a3 = v7;
                    v4 = 0;
                  }
                  else
                  {
                    v4 = -2147467262;
                  }
                  if ( v4 == -2147467262 )
                    v4 = -2147467262;
                  goto LABEL_30;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_57;
  }
LABEL_30:
  if ( v4 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v4;
}
