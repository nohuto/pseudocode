/*
 * XREFs of ?GetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180137950
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::GetProperty(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // edi
  const unsigned __int16 *v12; // r8
  const WCHAR *v13; // rcx
  unsigned int String; // eax
  const unsigned __int16 *v15; // r8
  unsigned __int16 *v16; // r8
  wchar_t *v17; // rcx
  const unsigned __int16 *v18; // r8
  char v19; // cl
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  unsigned int v24; // edx
  __int64 v25; // r15
  __int64 v27; // [rsp+28h] [rbp-40h]
  DWORD v28; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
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
      0x53u,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v9],
      (char)this,
      StringRawBuffer);
  }
  v11 = -2147467259;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA848, v7) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 30);
LABEL_13:
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
LABEL_36:
    v11 = String;
    goto LABEL_37;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA908, v12) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 33);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA868, v15) )
    goto LABEL_17;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA820, v16) )
    goto LABEL_34;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Description", v16) )
  {
    v17 = L"SystemSettings_Language_JapaneseIME_UserWordDescription";
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D0A98, v16) )
  {
    v19 = *((_BYTE *)this + 384);
LABEL_23:
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v19, a3);
    goto LABEL_36;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18026F618, v18) )
  {
    v19 = *((_BYTE *)this + 385);
    goto LABEL_23;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D8F80, v20) )
  {
    v19 = *((_BYTE *)this + 386);
    goto LABEL_23;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D6050, v21) )
  {
    v19 = *((_BYTE *)this + 387);
    goto LABEL_23;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D6028, v22) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 36);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA8E8, v23) )
  {
LABEL_17:
    v17 = L"SystemSettings_Language_JapaneseIME_UserWordDisplayStringLabel";
LABEL_35:
    String = SystemSettings::DataModel::GetResourceStringValue(
               (SystemSettings::DataModel *)v17,
               a3,
               (struct IInspectable **)v16);
    goto LABEL_36;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA8C0, v16) )
  {
LABEL_34:
    v17 = L"SystemSettings_Language_JapaneseIME_UserWordReadingStringLabel";
    goto LABEL_35;
  }
LABEL_37:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v24 = 5 * *Value;
    if ( v24 > 0x1E1 )
      v25 = 0LL;
    else
      v25 = 479LL - v24;
    LODWORD(v27) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x54u,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v25],
      this,
      v27,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return v11;
}
