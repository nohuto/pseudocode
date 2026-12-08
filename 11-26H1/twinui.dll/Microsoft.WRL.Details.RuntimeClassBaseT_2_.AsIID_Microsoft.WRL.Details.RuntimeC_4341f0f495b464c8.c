/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>>(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx

  *a3 = 0LL;
  if ( a2->Data1 )
  {
    if ( a2->Data1 == -1796592748 )
    {
      if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4] )
      {
        *a3 = a1;
        v3 = 0;
        goto LABEL_33;
      }
    }
    else if ( a2->Data1 == 3
           && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
           && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
           && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = a1;
      v3 = 0;
LABEL_5:
      if ( v3 != -2147467262 )
      {
        goto LABEL_19;
      }
      v4 = a1 + 32;
      if ( *(_QWORD *)&a2->Data1 == __PAIR64__(
                                      *(unsigned int *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2,
                                      -62389853)
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
      {
        *a3 = v4;
      }
      else
      {
        v5 = a1 + 72;
        if ( a2->Data1 == -428157847
          && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
          && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
          && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
          || (v5 = v4 + 48, a2->Data1 == 1834041537)
          && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
          && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
          && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
        {
          *a3 = v5;
          v3 = 0;
        }
        else
        {
          v3 = -2147467262;
        }
        if ( v3 != -2147467262 )
        {
LABEL_19:
          if ( v3 < 0 )
          {
            return (unsigned int)v3;
          }
LABEL_33:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
          return (unsigned int)v3;
        }
        v6 = v4 + 104;
        if ( a2->Data1 != 2091019955
          || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8.Data2
          || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8.Data4
          || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8.Data4[4] )
        {
          v6 = v4 + 112;
          if ( a2->Data1 != -363000348
            || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data2
            || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data4
            || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data4[4] )
          {
            v6 = v4 + 120;
            if ( a2->Data1 != -189734543
              || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
              || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
              || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
            {
              v6 = v4 + 128;
              if ( a2->Data1 != -1738762077
                || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2
                || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4
                || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4] )
              {
                v6 = v4 + 136;
                if ( a2->Data1 != 1784571261
                  || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data2
                  || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4
                  || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4[4] )
                {
                  v6 = v4 + 144;
                  if ( a2->Data1 != -1219107104
                    || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_b755e6e0_b048_49cc_8911_11a041216f5f.Data2
                    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_b755e6e0_b048_49cc_8911_11a041216f5f.Data4
                    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_b755e6e0_b048_49cc_8911_11a041216f5f.Data4[4] )
                  {
                    v6 = v4 + 152;
                    if ( a2->Data1 != -1211751484
                      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data2
                      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4
                      || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4[4] )
                    {
                      v3 = -2147467262;
                      goto LABEL_19;
                    }
                  }
                }
              }
            }
          }
        }
        *a3 = v6;
      }
      v3 = 0;
      goto LABEL_19;
    }
LABEL_4:
    v3 = -2147467262;
    goto LABEL_5;
  }
  if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_4;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
