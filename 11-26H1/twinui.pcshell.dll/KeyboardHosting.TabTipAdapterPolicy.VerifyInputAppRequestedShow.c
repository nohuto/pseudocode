/*
 * XREFs of ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$_Hash@V?$_Umap_traits@IUViewState@KeyboardHosting@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IUSize@Foundation@Windows@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$InputAppRequestedShowBadRequest@IIAEAIAEAI@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI0AEAI1@Z
 *     ??$MonitorInfoUsedForShowRequest@_KAEBURect@Foundation@Windows@@AEBW4DEVICE_SCALE_FACTOR@@_KAEBU123@AEBW44@_KAEBU123@AEBW44@AEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_KAEBURect@Foundation@Windows@@AEBW4DEVICE_SCALE_FACTOR@@012012AEA_N3@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CheckRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXPEAUPoint@Foundation@Windows@@I@Z
 *     ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 *     ?IgnoreRelativeToCaretShowRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NIAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?IgnoreRelativeToFocusedElementShowRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?LoadFloatingBottomPositionFromRegistryIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAXI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUPoint@Foundation@Windows@@I@Z
 *     ?UpdateCurrentMonitorIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?UpdateMonitorInfo@ViewRectProvider@KeyboardHosting@@QEAAXAEBUMonitorInformationSnapshot@2@00@Z
 *     __security_check_cookie
 *     _o_ceilf_0
 *     floorf
 *     KeyboardHosting::ForceToFitRectWithinMonitorRect
 *     ShouldSaveLastFloatingPosition
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::VerifyInputAppRequestedShow(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        _BYTE *a7)
{
  int updated; // ebx
  __int64 v10; // rdx
  const struct KeyboardHosting::MonitorInformationSnapshot *v12; // r13
  const struct KeyboardHosting::MonitorInformationSnapshot *v13; // r15
  char v14; // al
  char v15; // al
  float v16; // xmm10_4
  float v17; // xmm1_4
  float v18; // xmm11_4
  float v19; // xmm12_4
  float v20; // xmm10_4
  float v21; // xmm6_4
  float v22; // xmm7_4
  float v23; // xmm8_4
  float v24; // xmm9_4
  __int64 v25; // rcx
  char v26; // bl
  __int64 v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int128 v30; // xmm0
  __int64 v31; // [rsp+30h] [rbp-D8h]
  bool v32[8]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v33; // [rsp+70h] [rbp-98h] BYREF
  bool v34; // [rsp+78h] [rbp-90h] BYREF
  __int128 v35; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v36[2]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v38[76]; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD *v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v41[5]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v42[52]; // [rsp+134h] [rbp+2Ch] BYREF
  __int64 v43; // [rsp+168h] [rbp+60h] BYREF
  int v44[5]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v45[52]; // [rsp+184h] [rbp+7Ch] BYREF
  unsigned __int64 v46; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v47[5]; // [rsp+1C0h] [rbp+B8h] BYREF
  _BYTE v48[52]; // [rsp+1D4h] [rbp+CCh] BYREF
  __int128 v49; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  v33 = a3;
  v39 = a6;
  if ( KeyboardHosting::TabTipAdapterPolicy::IgnoreRelativeToCaretShowRequest(
         (RTL_SRWLOCK *)a1,
         a3,
         (const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *)a2)
    || KeyboardHosting::TabTipAdapterPolicy::IgnoreRelativeToFocusedElementShowRequest(
         (KeyboardHosting::TabTipAdapterPolicy *)a1,
         (const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *)a2) )
  {
    *a7 = 0;
  }
  else if ( KeyboardHosting::TabTipAdapterPolicy::CheckRequest(
              (KeyboardHosting::TabTipAdapterPolicy *)a1,
              (const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *)a2) )
  {
    updated = KeyboardHosting::TabTipAdapterPolicy::UpdateCurrentMonitorIfNecessary(
                (RTL_SRWLOCK *)a1,
                (const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *)a2);
    if ( updated < 0 )
    {
      v10 = 513LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
    KeyboardHosting::MonitorInformation::GetSnapshot(a1 + 232, (__int64)&v43);
    KeyboardHosting::MonitorInformation::GetSnapshot(a1 + 408, (__int64)&v40);
    KeyboardHosting::MonitorInformation::GetSnapshot(a1 + 320, (__int64)&v46);
    v36[0] = v46;
    *(_QWORD *)&v35 = v40;
    *(_QWORD *)&v37 = v43;
    TouchKeyboardExperienceTelemetryLogger::MonitorInfoUsedForShowRequest<unsigned __int64,Windows::Foundation::Rect const &,enum DEVICE_SCALE_FACTOR const &,unsigned __int64,Windows::Foundation::Rect const &,enum DEVICE_SCALE_FACTOR const &,unsigned __int64,Windows::Foundation::Rect const &,enum DEVICE_SCALE_FACTOR const &,bool &,bool &>(
      (__int64 *)&v37,
      (const struct Windows::Foundation::Rect *)v45,
      v44,
      (unsigned __int64 *)&v35,
      (struct Windows::Foundation::Rect *)v42,
      v41,
      v36,
      (struct Windows::Foundation::Rect *)v48,
      v47,
      (bool *)(a1 + 620),
      (bool *)(a1 + 568));
    v12 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v43;
    if ( *(_BYTE *)(a1 + 620) )
    {
      v12 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v46;
    }
    v13 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v40;
    if ( *(_BYTE *)(a1 + 568) )
    {
      v13 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v43;
    }
    KeyboardHosting::ViewRectProvider::UpdateMonitorInfo(
      *(KeyboardHosting::ViewRectProvider **)(a1 + 224),
      v12,
      v13,
      (const struct KeyboardHosting::MonitorInformationSnapshot *)&v40);
    v32[0] = 0;
    v34 = 0;
    v49 = 0LL;
    if ( !*(_BYTE *)(a1 + 627) || *(_DWORD *)a2 != 2 || (v14 = 1, *(_DWORD *)(a2 + 24) != 6) )
    {
      v14 = 0;
    }
    *(_OWORD *)v38 = *(_OWORD *)a2;
    *(_OWORD *)&v38[16] = *(_OWORD *)(a2 + 16);
    *(_OWORD *)&v38[32] = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v38[48] = *(_OWORD *)(a2 + 48);
    *(_QWORD *)&v38[64] = *(_QWORD *)(a2 + 64);
    LODWORD(v31) = *(_DWORD *)(a1 + 208);
    updated = KeyboardHosting::ViewRectProvider::GetViewRectFromPositionAndSizeRequest(
                *(_QWORD *)(a1 + 224),
                (struct Windows::Foundation::Rect *)(a1 + 144),
                (KeyboardHosting *)(a1 + 176),
                a1 + 192,
                (int *)v38,
                v31,
                v14,
                (int *)&v49,
                v32,
                &v34);
    if ( updated < 0 )
    {
      v10 = 549LL;
      goto LABEL_6;
    }
    v15 = *(_BYTE *)(a2 + 44);
    if ( v15 || *(_BYTE *)(a2 + 45) )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        v13 = v12;
      }
    }
    else
    {
      v13 = (const struct KeyboardHosting::MonitorInformationSnapshot *)&v40;
    }
    v16 = (float)*((int *)v13 + 2);
    v17 = (float)(v16 * *(float *)&v49) / 100.0;
    v18 = (float)(v16 * *((float *)&v49 + 1)) / 100.0;
    v19 = (float)(v16 * *((float *)&v49 + 2)) / 100.0;
    v20 = (float)(v16 * *((float *)&v49 + 3)) / 100.0;
    v21 = v17;
    *(_QWORD *)&v35 = __PAIR64__(LODWORD(v18), LODWORD(v17));
    v22 = v18;
    v23 = v19;
    *((_QWORD *)&v35 + 1) = __PAIR64__(LODWORD(v20), LODWORD(v19));
    v24 = v20;
    if ( *(_DWORD *)a2 == 1 )
    {
      *(_QWORD *)&v35 = __PAIR64__(LODWORD(v18), LODWORD(v17));
      *((_QWORD *)&v35 + 1) = __PAIR64__(LODWORD(v20), LODWORD(v19));
      if ( !v15 )
      {
        *(_QWORD *)&v35 = __PAIR64__(LODWORD(v18), LODWORD(v17));
        *((_QWORD *)&v35 + 1) = __PAIR64__(LODWORD(v20), LODWORD(v19));
        if ( !*(_BYTE *)(a2 + 45) )
        {
          *(_QWORD *)&v35 = __PAIR64__(LODWORD(v18), LODWORD(v17));
          *((_QWORD *)&v35 + 1) = __PAIR64__(LODWORD(v20), LODWORD(v19));
          if ( (*(_BYTE *)(a2 + 24) & 2) != 0 )
          {
            v21 = floorf(v17);
            *(float *)&v35 = v21;
            v22 = o_ceilf_0(v18);
            *((float *)&v35 + 1) = v22;
            v23 = o_ceilf_0(v19);
            *((float *)&v35 + 2) = v23;
            v24 = o_ceilf_0(v20);
            *((float *)&v35 + 3) = v24;
          }
        }
      }
    }
    *a7 = 1;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v37, (RTL_SRWLOCK *)(a1 + 560));
    v38[0] = 1;
    *(_WORD *)&v38[1] = 0;
    v38[3] = 0;
    *(_OWORD *)&v38[4] = *(_OWORD *)a2;
    *(_OWORD *)&v38[20] = *(_OWORD *)(a2 + 16);
    *(_OWORD *)&v38[36] = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v38[52] = *(_OWORD *)(a2 + 48);
    *(_QWORD *)&v38[68] = *(_QWORD *)(a2 + 64);
    v25 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned int,KeyboardHosting::ViewState,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,KeyboardHosting::ViewState>>,0>>::_Try_emplace<unsigned int const &,>(
                       (float *)(a1 + 496),
                       (__int64)v36,
                       (unsigned __int8 *)&v33);
    *(_OWORD *)(v25 + 20) = *(_OWORD *)v38;
    *(_OWORD *)(v25 + 36) = *(_OWORD *)&v38[16];
    *(_OWORD *)(v25 + 52) = *(_OWORD *)&v38[32];
    *(_OWORD *)(v25 + 68) = *(_OWORD *)&v38[48];
    *(_QWORD *)(v25 + 84) = *(_QWORD *)&v38[64];
    *(_DWORD *)(v25 + 92) = *(_DWORD *)&v38[72];
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v37);
    if ( *(_DWORD *)a2 == 1
      && ((v26 = *(_BYTE *)(a2 + 44)) != 0 || *(_BYTE *)(a2 + 45))
      && !*(_BYTE *)(a2 + 50)
      && (v27 = *(_QWORD *)std::map<unsigned int,Windows::Foundation::Size>::_Try_emplace<unsigned int const &,>(
                             (__int64 *)(a1 + 600),
                             (__int64)&v37,
                             &v33),
          *(float *)(v27 + 32) = v23,
          *(float *)(v27 + 36) = v24,
          KeyboardHosting::TabTipAdapterPolicy::LoadFloatingBottomPositionFromRegistryIfNecessary(
            (KeyboardHosting::TabTipAdapterPolicy *)a1,
            v33),
          *(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                  (__int64 *)(a1 + 584),
                                  (__int64)&v37,
                                  &v33)
                   + 40LL)) )
    {
      v36[0] = 0LL;
      KeyboardHosting::TabTipAdapterPolicy::GetFloatingBottomPosition(
        (KeyboardHosting::TabTipAdapterPolicy *)a1,
        (struct Windows::Foundation::Point *)v36,
        v33);
      *(_QWORD *)&v49 = v36[0];
      *((_QWORD *)&v49 + 1) = __PAIR64__(LODWORD(v24), LODWORD(v23));
      v37 = 0LL;
      KeyboardHosting::ForceToFitRectWithinMonitorRect((__int64)&v49, (int *)v13 + 3, &v37);
      if ( v26 )
      {
        LODWORD(v21) = v37;
        LODWORD(v35) = v37;
      }
      if ( *(_BYTE *)(a2 + 45) )
      {
        v22 = *((float *)&v37 + 1);
        DWORD1(v35) = DWORD1(v37);
      }
    }
    else if ( ShouldSaveLastFloatingPosition(a2) )
    {
      v29 = *(_QWORD *)std::map<unsigned int,Windows::Foundation::Size>::_Try_emplace<unsigned int const &,>(
                         (__int64 *)(a1 + 600),
                         (__int64)&v37,
                         &v33);
      *(float *)(v29 + 32) = v23;
      *(float *)(v29 + 36) = v24;
      v36[0] = __PAIR64__(LODWORD(v22), LODWORD(v21));
      updated = KeyboardHosting::TabTipAdapterPolicy::SaveFloatingBottomPosition(
                  (KeyboardHosting::TabTipAdapterPolicy *)a1,
                  (const struct Windows::Foundation::Point *)v36,
                  v33);
      if ( updated < 0 )
      {
        v10 = 641LL;
        goto LABEL_6;
      }
    }
    if ( *(_DWORD *)a2 == 2 )
    {
      v28 = v33;
      if ( v33 == *(_DWORD *)(a1 + 616) && *(_BYTE *)(a1 + 580) && (*(_BYTE *)(a2 + 44) || *(_BYTE *)(a2 + 45)) )
      {
        *(_QWORD *)&v35 = *(_QWORD *)(a1 + 572);
      }
      else if ( !v32[0] )
      {
        *(float *)(a1 + 572) = v21;
        *(float *)(a1 + 576) = v22;
        *(_BYTE *)(a1 + 580) = 1;
        *(_DWORD *)(a1 + 616) = v28;
      }
    }
    v30 = v35;
    *v39 = v35;
    *(_OWORD *)(a1 + 664) = v30;
  }
  else
  {
    *a7 = 0;
    LODWORD(v35) = *(_DWORD *)(a2 + 24);
    LODWORD(v36[0]) = *(_DWORD *)a2;
    TouchKeyboardExperienceTelemetryLogger::InputAppRequestedShowBadRequest<unsigned int,unsigned int,unsigned int &,unsigned int &>(
      v36,
      (int *)&v35,
      (int *)(a2 + 8),
      (unsigned int *)(a2 + 4));
  }
  return 0LL;
}
