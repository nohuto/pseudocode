/*
 * XREFs of ?RestoreManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAJH@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?IsAllocationPinnableOrNoNeedPin@DXGDEVICE@@QEAAHIPEBVDXGALLOCATION@@@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PinPrimaryAllocations@DXGDEVICE@@QEAAJI@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     DxgkLogInternalTriageEvent
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

__int64 __fastcall MANAGEDPRIMARIESTRACKER::RestoreManagedPrimaryState(MANAGEDPRIMARIESTRACKER *this, int a2)
{
  int v4; // eax
  unsigned int i; // r14d
  __int64 v6; // rbp
  const struct DXGALLOCATION *v7; // r8
  int v8; // eax
  __int64 v9; // rbx
  int updated; // eax
  __int64 v11; // rbx
  __int64 v13; // [rsp+28h] [rbp-70h]
  __int64 v14; // [rsp+38h] [rbp-60h]

  if ( !*(_QWORD *)this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 143;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pDisplayCore != NULL", 143LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = *((_DWORD *)this + 104);
  if ( (v4 & 4) != 0 )
  {
    *((_DWORD *)this + 104) = v4 & 0xFFFFFFFB;
    if ( a2 )
    {
      if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*(_QWORD *)this + 16LL)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 161;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pDisplayCore->IsCoreResourceExclusiveOwner()",
          161LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      for ( i = 0; i < *((_DWORD *)this + 104) >> 3; ++i )
      {
        v6 = *((_QWORD *)this + i + 2);
        if ( v6 )
        {
          if ( *(_QWORD *)(v6 + 1896) != *(_QWORD *)(*(_QWORD *)this + 16LL)
            || !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(*(ADAPTER_RENDER **)(v6 + 16)) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 170;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"(pOwnerDevice == NULL) || ((pOwnerDevice->GetDisplayAdapter(VidPnSourceId) == m_pDisplayCore->GetAdapter()"
               ") && (pOwnerDevice->GetRenderCore()->IsCoreResourceExclusiveOwner()))",
              170LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)this, (const struct DXGDEVICE *)v6, i) )
          {
            if ( *((_BYTE *)this + i + 400) )
            {
              if ( (*((_DWORD *)this + i + 84) & 0x200) != 0 )
              {
                v7 = (const struct DXGALLOCATION *)*((_QWORD *)this + i + 18);
                if ( v7 )
                {
                  if ( (unsigned int)DXGDEVICE::IsAllocationPinnableOrNoNeedPin((DXGDEVICE *)v6, i, v7) )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + i + 18) + 48LL) + 4LL) & 1) != 0 )
                    {
                      if ( (*((_DWORD *)this + i + 84) & 0x100) == 0 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 210;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"m_PrimaryDescription[VidPnSourceId].Pinned",
                          210LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      if ( !ADAPTER_DISPLAY::IsVidPnSourceVisible(*(ADAPTER_DISPLAY **)this, i)
                        || ((unsigned __int8)BYTE1(*(_DWORD *)(v6 + 4LL * i + 1240)) & (unsigned __int8)(*(_DWORD *)(v6 + 4LL * i + 1240) >> 9) & 1) == 0 )
                      {
                        v8 = DXGDEVICE::PinPrimaryAllocations((DXGDEVICE *)v6, i);
                        if ( v8 >= 0 )
                        {
                          updated = ADAPTER_DISPLAY::UpdateModeWithPrimary(
                                      *(PERESOURCE ***)this,
                                      (PERESOURCE **)v6,
                                      i,
                                      *(struct DXGADAPTERALLOCATION **)(*((_QWORD *)this + i + 18) + 48LL));
                          if ( updated >= 0 )
                          {
                            DXGDEVICE::SetDisplayedPrimary(
                              (struct _KTHREAD **)v6,
                              i,
                              *((const struct DXGALLOCATION **)this + i + 18),
                              *((_DWORD *)this + i + 68),
                              1u);
                            *(_DWORD *)(v6 + 4LL * i + 1240) |= 0x200u;
                          }
                          else
                          {
                            v11 = updated;
                            WdLogSingleEntry4(
                              2LL,
                              updated,
                              *(_QWORD *)(*(_QWORD *)this + 16LL),
                              i,
                              *((_QWORD *)this + i + 18));
                            v14 = *((_QWORD *)this + i + 18);
                            v13 = *(_QWORD *)(*(_QWORD *)this + 16LL);
                            WdLogGlobalForLineNumber = 249;
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              L"Status=0x%I64x Adapter 0x%I64x: UpdateModeWithPrimary failed 0x%I64x 0x%I64x",
                              v11,
                              v13,
                              i,
                              v14,
                              0LL);
                          }
                        }
                        else
                        {
                          v9 = v8;
                          WdLogSingleEntry3(2LL, v8, v6, i);
                          WdLogGlobalForLineNumber = 235;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            L"Status=0x%I64x Device 0x%I64x: PinPrimaryAllocations failed 0x%I64x",
                            v9,
                            v6,
                            i,
                            0LL,
                            0LL);
                        }
                      }
                    }
                  }
                  else
                  {
                    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Displayed Primary is not in the primary allocation l"
                                                                    "ist during RestoreManagedPrimaryState.");
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
