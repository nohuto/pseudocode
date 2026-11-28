/*
 * XREFs of ?GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BCF10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@QEAAHXZ @ 0x1800B9E40 (-ArePathsChanged@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?HasStereoProblems@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BE578 (-HasStereoProblems@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ @ 0x1800BF41C (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1801EBC94 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayPageStatusHandler::GetValue(
        SystemSettings::DataModel::CDisplayPageStatusHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  const unsigned __int16 *v7; // r8
  int *p_TlsValue; // rsi
  unsigned int v9; // ecx
  unsigned int Boolean; // edi
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  CDisplayDataSingleton *v15; // rcx
  int HasStereoProblems; // eax
  CDisplayDataSingleton *v17; // rcx
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  bool v21; // cl
  unsigned int v22; // edx
  __int64 v23; // r14
  unsigned int v25; // [rsp+28h] [rbp-40h]
  DWORD v26; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+88h] [rbp+20h] BYREF

  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, &v28);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v26 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v9],
        this);
  }
  *a3 = 0LL;
  Boolean = -2147024809;
  v11 = *(_DWORD *)(*((_QWORD *)this + 8) + 16LL);
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 1 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF6E8, v7) )
          {
            if ( HIBYTE(word_180371738) )
            {
              HasStereoProblems = CDisplayDataSingleton::HasStereoProblems(v15);
LABEL_38:
              Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(HasStereoProblems != 0, a3);
              goto LABEL_39;
            }
            goto LABEL_37;
          }
        }
        else
        {
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF698, v7) )
          {
            if ( HIBYTE(word_180371738) )
            {
              HasStereoProblems = CDisplayDataSingleton::ArePathsChanged(v17);
              goto LABEL_38;
            }
LABEL_37:
            HasStereoProblems = 0;
            goto LABEL_38;
          }
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF678, v18) )
          {
            if ( HIBYTE(word_180371738) )
            {
              HasStereoProblems = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_180371708 + 288LL))(qword_180371708);
              goto LABEL_38;
            }
            goto LABEL_37;
          }
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF620, v7) )
      {
        if ( HIBYTE(word_180371738) )
        {
          HasStereoProblems = BYTE3(qword_180371780);
          goto LABEL_38;
        }
        goto LABEL_37;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF5C8, v7) )
      {
        if ( HIBYTE(word_180371738) )
        {
          HasStereoProblems = BYTE1(qword_180371780);
          goto LABEL_38;
        }
        goto LABEL_37;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF648, v19) )
      {
        if ( HIBYTE(word_180371738) )
        {
          HasStereoProblems = (unsigned __int8)qword_180371780;
          goto LABEL_38;
        }
        goto LABEL_37;
      }
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF588, v7) )
    {
      if ( HIBYTE(word_180371738) )
      {
        HasStereoProblems = CDisplayDataSingleton::IsDisabledByGroupPolicy();
        goto LABEL_38;
      }
      goto LABEL_37;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF5F8, v20) )
    {
      if ( HIBYTE(word_180371738) )
      {
        HasStereoProblems = IsSessionRemoteable(v21);
        goto LABEL_38;
      }
      goto LABEL_37;
    }
  }
LABEL_39:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v22 = 5 * *p_TlsValue;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    v25 = Boolean;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x41u,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v23],
      this,
      v25);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v28);
  return Boolean;
}
