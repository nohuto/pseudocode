/*
 * XREFs of ?GetValue@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180139A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18013C1CC (-_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageIMEListSettingBase::GetValue(
        SystemSettings::DataModel::CLanguageIMEListSettingBase *this,
        struct IInspectable **a2)
{
  int *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  int String; // ebx
  unsigned __int64 v8; // rax
  unsigned int v9; // edx
  __int64 v10; // r14
  int v12; // [rsp+28h] [rbp-40h]
  DWORD v13; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v15; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
        &asc_1802EA310[479LL - v6],
        this);
  }
  *a2 = 0LL;
  String = 0;
  if ( *((_BYTE *)this + 232)
    || (String = SystemSettings::DataModel::CLanguageIMEListSettingBase::_InitializeStrings(this), String >= 0) )
  {
    if ( *((_QWORD *)this + 26) )
    {
      v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CLanguageIMEListSettingBase *, const char *))(*(_QWORD *)this + 272LL))(
             this,
             v5);
      if ( *((_QWORD *)this + 26) <= v8 )
        String = -2147418113;
      else
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   *(const WCHAR **)(*((_QWORD *)this + 25) + 24 * v8),
                   a2);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x39u,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v10],
      this,
      v12,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)String;
}
