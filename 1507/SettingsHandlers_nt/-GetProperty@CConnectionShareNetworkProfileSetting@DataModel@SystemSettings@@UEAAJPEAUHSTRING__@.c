/*
 * XREFs of ?GetProperty@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_sqSq @ 0x180099F38 (WPP_SF_sqSq.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::GetProperty(
        SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  PCWSTR StringRawBuffer; // rax
  int Boolean; // edi
  const unsigned __int16 *v10; // r8
  PVOID *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  const char *v14; // r9
  USHORT v15; // dx
  const unsigned __int16 *v16; // r8
  char v17; // cl
  unsigned int v18; // edx
  __int64 v19; // rdx
  struct IInspectable **v20; // r8
  wchar_t *v21; // rcx
  int ResourceStringValue; // eax
  const unsigned __int16 *v23; // r8
  unsigned int v24; // edx
  __int64 v25; // rdx
  const unsigned __int16 *v26; // r8
  HSTRING v27; // rcx
  char v28; // cl
  unsigned int v29; // edx
  __int64 v30; // rdx
  unsigned int v31; // edx
  __int64 v32; // r15
  char v34[8]; // [rsp+20h] [rbp-58h]
  __int64 v35; // [rsp+28h] [rbp-50h]
  DWORD v36; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v36 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v36 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqSq(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, (__int64)StringRawBuffer, (char)a3);
  }
  *a3 = 0LL;
  Boolean = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB198, v7) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*(_BYTE *)(*((_QWORD *)this + 26) + 276LL), a3);
    if ( Boolean < 0 )
    {
      v11 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_64;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_58;
      v12 = 5 * (*Value + 1);
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      v14 = &asc_1802DA530[v13];
      v15 = 134;
      goto LABEL_54;
    }
LABEL_57:
    v11 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_58;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB160, v10) )
  {
    v17 = *(_BYTE *)(*((_QWORD *)this + 26) + 276LL) && *((_BYTE *)this + 193);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v17, a3);
    if ( Boolean >= 0 )
      goto LABEL_57;
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_64;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_58;
    v18 = 5 * (*Value + 1);
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    v14 = &asc_1802DA530[v19];
    v15 = 135;
    goto LABEL_54;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB260, v16) )
  {
    v21 = L"SystemSettings_Connections_Profile_SharingEnterPassword_AlternateDescription";
    if ( !*((_BYTE *)this + 194) )
      v21 = L"SystemSettings_Connections_Profile_SharingEnterPassword_Description";
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v21, a3, v20);
LABEL_32:
    Boolean = ResourceStringValue;
    goto LABEL_57;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB290, (const unsigned __int16 *)v20) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                *(_DWORD *)(*((_QWORD *)this + 26) + 272LL) != 0,
                a3);
    if ( Boolean >= 0 )
      goto LABEL_57;
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_64;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_58;
    v24 = 5 * (*Value + 1);
    if ( v24 > 0x1E1 )
      v25 = 0LL;
    else
      v25 = 479LL - v24;
    v14 = &asc_1802DA530[v25];
    v15 = 136;
LABEL_54:
    *(_DWORD *)v34 = Boolean;
    WPP_SF_sD((TRACEHANDLE)v11[2], v15, &WPP_7e270e540b70192176858806ac391d41_Traceguids, v14, *(_QWORD *)v34);
    v11 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_58;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB368, v23) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB348, v26) )
      goto LABEL_57;
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 25), a3);
    goto LABEL_32;
  }
  v28 = 1;
  if ( *(_BYTE *)(*((_QWORD *)this + 26) + 276LL) )
  {
    v27 = (HSTRING)*((_QWORD *)this + 25);
    if ( !v27 || !WindowsGetStringLen(v27) )
      v28 = 0;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v28, a3);
  if ( Boolean >= 0 )
    goto LABEL_57;
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_64;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v29 = 5 * (*Value + 1);
    if ( v29 > 0x1E1 )
      v30 = 0LL;
    else
      v30 = 479LL - v29;
    v14 = &asc_1802DA530[v30];
    v15 = 137;
    goto LABEL_54;
  }
LABEL_58:
  if ( v11 != &WPP_GLOBAL_Control && *((char *)v11 + 28) < 0 )
  {
    v31 = 5 * *Value;
    if ( v31 > 0x1E1 )
      v32 = 0LL;
    else
      v32 = 479LL - v31;
    LODWORD(v35) = Boolean;
    WPP_SF_sqd(
      (TRACEHANDLE)v11[2],
      0x8Au,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v32],
      this,
      v35);
  }
LABEL_64:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v36);
  return (unsigned int)Boolean;
}
