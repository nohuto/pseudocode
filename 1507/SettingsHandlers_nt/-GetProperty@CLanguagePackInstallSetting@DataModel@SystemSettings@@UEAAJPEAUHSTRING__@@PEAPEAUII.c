/*
 * XREFs of ?GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011F3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18001F974 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A4D0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x18011144C (-CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ.c)
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013E67C (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::GetProperty(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  char v8; // r15
  unsigned int v9; // ecx
  __int64 v10; // r14
  const wchar_t *StringRawBuffer; // rax
  CLanguageLogicSingleton *v12; // rcx
  const unsigned __int16 *v13; // r8
  unsigned int String; // eax
  struct IInspectable **v15; // r8
  struct IInspectable **v16; // rdx
  wchar_t *v17; // rcx
  const unsigned __int16 *v18; // r8
  char v19; // bp
  char v20; // cl
  const unsigned __int16 *v21; // r8
  unsigned int v22; // esi
  unsigned int v23; // edx
  __int64 v24; // r12
  __int64 v26; // [rsp+28h] [rbp-50h]
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v28; // [rsp+38h] [rbp-40h]
  int *v29; // [rsp+40h] [rbp-38h]
  int v30; // [rsp+90h] [rbp+18h] BYREF
  DWORD v31; // [rsp+98h] [rbp+20h] BYREF

  v28 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v31 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v31 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v29 = Value;
  v8 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_1a7511742a43b64c442dc2de992fedb3_Traceguids,
      &asc_1802E79B0[v10],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4938, v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7800, v13) )
    {
      v16 = a3;
      if ( *((_BYTE *)this + 253) )
      {
        v17 = L"SystemSettings_Installing";
      }
      else
      {
        if ( !*((_BYTE *)this + 252) )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
          goto LABEL_42;
        }
        v17 = L"SystemSettings_Downloading";
      }
      goto LABEL_21;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7868, (const unsigned __int16 *)v15) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7838, v18) )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7900, v21) )
        {
          String = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
          goto LABEL_42;
        }
        v16 = a3;
        v17 = L"SystemSettings_Language_Description_Installed";
LABEL_21:
        String = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v17, v16, v15);
        goto LABEL_42;
      }
      v20 = *((_BYTE *)this + 255);
LABEL_36:
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v20, a3);
      goto LABEL_42;
    }
    v19 = 0;
    if ( (int)CLanguageDescriptionLogic::GetDisplayLanguageState(
                qword_180372BA8,
                *((const unsigned __int16 **)this + 28),
                (enum DISPLAY_LANGUAGE_STATE *)&v30) >= 0
      && v30 == 6 )
    {
      if ( !*((_BYTE *)this + 252) && !*((_BYTE *)this + 253) && !*((_BYTE *)this + 254) )
      {
        v19 = 1;
        goto LABEL_34;
      }
      v19 = 0;
    }
    if ( v30 == 2 )
    {
LABEL_35:
      *((_BYTE *)this + 254) = v8;
      v20 = v19;
      goto LABEL_36;
    }
LABEL_34:
    v8 = 0;
    goto LABEL_35;
  }
  if ( !*((_BYTE *)this + 252) && !*((_BYTE *)this + 253) && !*((_BYTE *)this + 254) && *((_BYTE *)this + 256) )
    CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling(v12);
  String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 62), a3);
LABEL_42:
  v22 = String;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    LODWORD(v26) = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_1a7511742a43b64c442dc2de992fedb3_Traceguids,
      &asc_1802E79B0[v24],
      this,
      v26);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v31);
  return v22;
}
