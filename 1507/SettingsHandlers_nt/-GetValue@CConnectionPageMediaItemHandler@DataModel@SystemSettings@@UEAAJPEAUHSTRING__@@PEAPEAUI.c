/*
 * XREFs of ?GetValue@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180077330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::GetValue(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  unsigned int v9; // edi
  struct IInspectable **v10; // r8
  int v11; // eax
  wchar_t *v12; // rcx
  unsigned int String; // eax
  char v14; // cl
  unsigned int v15; // edx
  __int64 v16; // r14
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h]
  int *v20; // [rsp+40h] [rbp-38h]
  int v21; // [rsp+90h] [rbp+18h] BYREF
  DWORD v22; // [rsp+98h] [rbp+20h] BYREF

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_e27808a6b06c5b3c91c14ab8fabd505c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_e27808a6b06c5b3c91c14ab8fabd505c_Traceguids,
        &asc_1802D8640[479LL - v8],
        (char *)this - 32);
  }
  *a3 = 0LL;
  v9 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D5C40, v7) )
  {
    v11 = *((_DWORD *)this + 57);
    if ( v11 == 3 )
    {
      v12 = L"SystemSettings_Connections_Connected";
    }
    else
    {
      if ( v11 != 2 )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
        goto LABEL_17;
      }
      v12 = L"SystemSettings_Connections_Limited";
    }
    String = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v12, a3, v10);
LABEL_17:
    v9 = String;
    goto LABEL_25;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D84D8, (const unsigned __int16 *)v10) )
  {
    v21 = 0;
    v14 = (int)SHRegGetDWORDW(
                 -2147483646LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\MobileBroadband",
                 L"DisplayNewCellUX",
                 &v21) >= 0
       && v21 == 1;
    SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
  }
  else
  {
    v9 = -2147024809;
  }
LABEL_25:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_e27808a6b06c5b3c91c14ab8fabd505c_Traceguids,
      &asc_1802D8640[v16],
      (char *)this - 32,
      v9);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return v9;
}
