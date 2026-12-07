/*
 * XREFs of ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?CheckRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetShellState@TabTipAdapterPolicy@KeyboardHosting@@UEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAE1PEAW4CoreKeyboardModality@45678@PEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@8@@Z
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??4MonitorInformation@KeyboardHosting@@QEAAAEAU01@AEBU01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXPEAUPoint@Foundation@Windows@@I@Z
 *     ?GetForegroundAppRect@ViewRectHelper@KeyboardHosting@@SAJAEAURect@Foundation@Windows@@@Z
 *     ?GetPositionAndSizeOptions@PositionAndSizeOptionsProvider@KeyboardHosting@@UEAAJURect@Foundation@Windows@@00_NPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@45@@Z
 *     ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 *     ?Instance@TouchKeyboardExperienceTelemetryLogger@@KAPEAV1@XZ
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 *     ?LoadFloatingBottomPositionFromRegistryIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAXI@Z
 *     ?MonitorInfoUsedForCreatingOptions_@TouchKeyboardExperienceTelemetryLogger@@QEBAX_KAEBURect@Foundation@Windows@@I01I01I_N2@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::GetPositionAndSizeOptions(
        KeyboardHosting::TabTipAdapterPolicy *this,
        const wchar_t *a2)
{
  char *v2; // r12
  char *v5; // rsi
  char *v6; // r14
  TouchKeyboardExperienceTelemetryLogger *v7; // rcx
  __int64 v8; // rbx
  HMONITOR v9; // rax
  int PositionAndSizeOptions; // ebx
  __int64 v11; // rdx
  const char *v13; // r9
  int ForegroundAppRect; // eax
  __int128 v15; // xmm0
  char v16; // al
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int128 v19; // xmm0
  unsigned int v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  POINT pt[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v22; // [rsp+80h] [rbp-80h] BYREF
  __int128 v23; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v24; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp-58h]
  _BYTE v26[52]; // [rsp+BCh] [rbp-44h] BYREF
  unsigned __int64 v27; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v28; // [rsp+F8h] [rbp-8h]
  _BYTE v29[52]; // [rsp+10Ch] [rbp+Ch] BYREF
  tagMONITORINFO mi; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  *(_QWORD *)a2 = 0LL;
  v2 = (char *)this + 408;
  v5 = (char *)this + (*((_BYTE *)this + 620) != 0 ? 320LL : 232LL);
  v6 = (char *)this + (-(__int64)(*((_BYTE *)this + 568) != 0) & 0xFFFFFFFFFFFFFF50uLL) + 408;
  KeyboardHosting::MonitorInformation::GetSnapshot((__int64)this + 232, (__int64)&v27);
  KeyboardHosting::MonitorInformation::GetSnapshot((__int64)v2, (__int64)&v24);
  KeyboardHosting::MonitorInformation::GetSnapshot((__int64)this + 320, (__int64)&mi);
  if ( TouchKeyboardExperienceTelemetryLogger::IsEnabled() )
  {
    TouchKeyboardExperienceTelemetryLogger::Instance();
    TouchKeyboardExperienceTelemetryLogger::MonitorInfoUsedForCreatingOptions_(
      v7,
      v27,
      (const struct Windows::Foundation::Rect *)v29,
      v28,
      v24,
      (const struct Windows::Foundation::Rect *)v26,
      v25,
      *(unsigned __int64 *)&mi.cbSize,
      (const struct Windows::Foundation::Rect *)&mi.rcWork.right,
      mi.rcMonitor.top,
      *((_BYTE *)this + 620),
      *((_BYTE *)this + 568));
  }
  v8 = *((_QWORD *)this + 27);
  KeyboardHosting::MonitorInformation::operator=(v8 + 40, (__int64)v5);
  KeyboardHosting::MonitorInformation::operator=(v8 + 128, (__int64)v6);
  KeyboardHosting::MonitorInformation::operator=(v8 + 216, (__int64)v2);
  v20[0] = *((_DWORD *)this + 170);
  KeyboardHosting::TabTipAdapterPolicy::LoadFloatingBottomPositionFromRegistryIfNecessary(this, v20[0]);
  if ( !*(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                (__int64 *)this + 73,
                                (__int64)&v23,
                                v20)
                 + 40LL) )
  {
    goto LABEL_9;
  }
  *(_QWORD *)&v22 = 0LL;
  KeyboardHosting::TabTipAdapterPolicy::GetFloatingBottomPosition(
    this,
    (struct Windows::Foundation::Point *)&v22,
    v20[0]);
  pt[0].x = (int)*(float *)&v22;
  pt[0].y = (int)*((float *)&v22 + 1);
  v9 = MonitorFromPoint(pt[0], 2u);
  if ( !v9 )
  {
    PositionAndSizeOptions = -2147418113;
    v11 = 1002LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)PositionAndSizeOptions);
    return (unsigned int)PositionAndSizeOptions;
  }
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( !GetMonitorInfoW(v9, &mi) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x3ED,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
             v13);
  }
LABEL_9:
  *(_OWORD *)&pt[0].x = 0LL;
  ForegroundAppRect = KeyboardHosting::ViewRectHelper::GetForegroundAppRect((struct Windows::Foundation::Rect *)pt);
  if ( ForegroundAppRect < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1009LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)ForegroundAppRect);
  }
  v15 = *(_OWORD *)&pt[0].x;
  v16 = *((_BYTE *)this + 627);
  v17 = *((_OWORD *)this + 9);
  v18 = *((_QWORD *)this + 27);
  *((_OWORD *)this + 12) = *(_OWORD *)&pt[0].x;
  *(_OWORD *)&pt[0].x = v15;
  v19 = *((_OWORD *)this + 11);
  v23 = v17;
  v22 = v19;
  PositionAndSizeOptions = KeyboardHosting::PositionAndSizeOptionsProvider::GetPositionAndSizeOptions(
                             v18,
                             (float *)&v23,
                             (float *)&v22,
                             (float *)pt,
                             v16,
                             a2);
  if ( PositionAndSizeOptions < 0 )
  {
    v11 = 1012LL;
    goto LABEL_6;
  }
  return 0LL;
}
