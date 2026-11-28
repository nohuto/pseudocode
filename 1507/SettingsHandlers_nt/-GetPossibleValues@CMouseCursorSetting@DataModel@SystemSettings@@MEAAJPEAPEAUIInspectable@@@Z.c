/*
 * XREFs of ?GetPossibleValues@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002EF00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_CreateCursorDataVector@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJQEAPEBG_KPEAPEAUIInspectable@@@Z @ 0x18002FD4C (-_CreateCursorDataVector@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJQEAPEBG_KPEAPEAUIInsp.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetPossibleValues(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  int *Value; // rbx
  unsigned __int64 v6; // r8
  unsigned int v7; // ecx
  const wchar_t *v8; // rax
  unsigned int CursorDataVector; // esi
  unsigned int v10; // edx
  __int64 v11; // rdi
  int v13; // [rsp+28h] [rbp-38h]
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v16; // [rsp+40h] [rbp-20h] BYREF
  const wchar_t *v17; // [rsp+48h] [rbp-18h]
  const wchar_t *v18; // [rsp+50h] [rbp-10h]

  LODWORD(v14) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v14) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_61cf3f4504432d81ec765ad6774ef074_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_61cf3f4504432d81ec765ad6774ef074_Traceguids,
        &asc_1802D1E00[479LL - v7],
        this);
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 8) + 16LL) )
  {
    v16 = L"White";
    v17 = L"Black";
    v8 = L"Inverted";
  }
  else
  {
    v16 = L"Regular";
    v17 = L"Large";
    v8 = L"ExtraLarge";
  }
  v18 = v8;
  CursorDataVector = SystemSettings::DataModel::CMouseCursorHelper::_CreateCursorDataVector(
                       v4,
                       (const unsigned __int16 **const)&v16,
                       v6,
                       a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = CursorDataVector;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_61cf3f4504432d81ec765ad6774ef074_Traceguids,
      &asc_1802D1E00[v11],
      this,
      v13,
      v14);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v14);
  return CursorDataVector;
}
