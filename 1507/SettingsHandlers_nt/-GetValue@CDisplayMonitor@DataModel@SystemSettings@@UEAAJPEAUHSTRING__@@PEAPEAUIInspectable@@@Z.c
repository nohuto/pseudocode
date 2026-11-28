/*
 * XREFs of ?GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BC930
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180044D94 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?CreateRect@PropValueHelper@DataModel@SystemSettings@@SAJURect@Foundation@Windows@@PEAPEAUIInspectable@@@Z @ 0x1800BB0C8 (-CreateRect@PropValueHelper@DataModel@SystemSettings@@SAJURect@Foundation@Windows@@PEAPEAUIInspe.c)
 *     ?GetEnabledViewCount@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BB5C8 (-GetEnabledViewCount@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?_GetRect@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z @ 0x1800C52FC (-_GetRect@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D0214 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z @ 0x1800D1B3C (-_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayMonitor::GetValue(
        SystemSettings::DataModel::CDisplayMonitor *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  int DisplayNumberText; // ebx
  const unsigned __int16 *v12; // r8
  unsigned __int16 *v13; // r9
  int Int32; // eax
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  bool IsViewActive; // al
  char v18; // cl
  CDisplayDataSingleton *v19; // rcx
  const unsigned __int16 *v20; // r8
  int EnabledViewCount; // eax
  unsigned int v22; // edx
  __int64 v23; // r12
  unsigned __int64 v25; // [rsp+20h] [rbp-49h]
  __int64 v26; // [rsp+28h] [rbp-41h]
  __int64 v27; // [rsp+30h] [rbp-39h] BYREF
  int TlsValue; // [rsp+38h] [rbp-31h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [rsp+40h] [rbp-29h] BYREF
  HSTRING v30[5]; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 v31[8]; // [rsp+70h] [rbp+7h] BYREF

  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, &v29);
  LODWORD(v27) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    LODWORD(v27) = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v9],
      (_BYTE)this - 32,
      StringRawBuffer);
  }
  *a3 = 0LL;
  DisplayNumberText = -2147024809;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEE38, v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEE88, v12) )
    {
      Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 52), a3);
      goto LABEL_30;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEE70, v15) )
    {
      if ( HIBYTE(word_180371738) )
        IsViewActive = CDisplayData::_IsViewActive(qword_180371708, *((_DWORD *)this + 52), 0);
      else
        IsViewActive = 0;
      v18 = IsViewActive;
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEEA8, v16) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEE98, v20) )
        {
          SystemSettings::DataModel::CDisplayMonitor::_GetRect(
            (SystemSettings::DataModel::CDisplayMonitor *)((char *)this - 32),
            (struct Windows::Foundation::Rect *)v31);
          Int32 = SystemSettings::DataModel::PropValueHelper::CreateRect((__int128 *)v31, a3);
          goto LABEL_30;
        }
        goto LABEL_31;
      }
      if ( HIBYTE(word_180371738) )
        EnabledViewCount = CDisplayDataSingleton::GetEnabledViewCount(v19);
      else
        EnabledViewCount = 0;
      v18 = *((_DWORD *)this + 52) >= EnabledViewCount;
    }
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v18, a3);
    goto LABEL_30;
  }
  v31[0] = 0;
  *(_QWORD *)&v31[1] = 0LL;
  v31[5] = 0;
  if ( HIBYTE(word_180371738) )
    DisplayNumberText = SystemSettings::DataModel::_GetDisplayNumberText(
                          qword_180371708,
                          (struct IDisplayData *)*((unsigned int *)this + 52),
                          (int)v31,
                          v13,
                          v25);
  else
    DisplayNumberText = 0;
  if ( DisplayNumberText >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v30,
      (const WCHAR *)v31);
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateString(v30[0], a3);
LABEL_30:
    DisplayNumberText = Int32;
  }
LABEL_31:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v22 = 5 * *Value;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    LODWORD(v26) = DisplayNumberText;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v23],
      (char *)this - 32,
      v26,
      v27);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v27);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v29);
  return (unsigned int)DisplayNumberText;
}
