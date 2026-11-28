/*
 * XREFs of ?GetProperty@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008D2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?GetStatusString@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18008E878 (-GetStatusString@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIIns.c)
 *     WPP_SF_sqSq @ 0x180099F38 (WPP_SF_sqSq.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::GetProperty(
        SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rsi
  const unsigned __int16 *v7; // r8
  PCWSTR StringRawBuffer; // rax
  int String; // ebx
  const unsigned __int16 *v10; // r8
  unsigned int v11; // ecx
  __int64 v12; // rcx
  PVOID *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rdx
  const char *v16; // r9
  USHORT v17; // dx
  const unsigned __int16 *v18; // r8
  unsigned int v19; // ecx
  __int64 v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rdx
  const unsigned __int16 *v23; // r8
  unsigned int v24; // ecx
  __int64 v25; // r15
  const wchar_t *v26; // rax
  const WCHAR *v27; // rax
  unsigned int v28; // edx
  __int64 v29; // rdx
  const char *v30; // r9
  USHORT v31; // dx
  const unsigned __int16 *v32; // r8
  unsigned int v33; // ecx
  unsigned int v34; // edx
  __int64 v35; // rdx
  const unsigned __int16 *v36; // r8
  unsigned int v37; // ecx
  unsigned int v38; // edx
  __int64 v39; // rdx
  const unsigned __int16 *v40; // r8
  unsigned int v41; // edx
  __int64 v42; // rdx
  struct IInspectable **v43; // r8
  unsigned int v44; // edx
  __int64 v45; // r14
  char v47[8]; // [rsp+20h] [rbp-58h]
  __int64 v48; // [rsp+28h] [rbp-50h]
  DWORD v49; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v49 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v49 = __g_tracingTlsSlot;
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
  String = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D5C50, v7) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v11 = 5 * (*Value + 1);
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB5u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v12],
        *((const wchar_t **)this + 29));
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 29), a3);
    if ( String >= 0 )
      goto LABEL_88;
    v13 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_95;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_89;
    v14 = 5 * (*Value + 1);
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v16 = &asc_1802DA530[v15];
    v17 = 182;
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D5C40, v10) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v19 = 5 * (*Value + 1);
      if ( v19 > 0x1E1 )
        v20 = 0LL;
      else
        v20 = 479LL - v19;
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB7u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v20],
        *((const wchar_t **)this + 29));
    }
    String = SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::GetStatusString(this, a3);
    if ( String >= 0 )
      goto LABEL_88;
    v13 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_95;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_89;
    v21 = 5 * (*Value + 1);
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    v16 = &asc_1802DA530[v22];
    v17 = 184;
LABEL_22:
    *(_DWORD *)v47 = String;
    WPP_SF_sD((TRACEHANDLE)v13[2], v17, &WPP_7e270e540b70192176858806ac391d41_Traceguids, v16, *(_QWORD *)v47);
    goto LABEL_88;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB458, v18) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v24 = 5 * (*Value + 1);
      if ( v24 > 0x1E1 )
        v25 = 0LL;
      else
        v25 = 479LL - v24;
      v26 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 32LL))(*((_QWORD *)this + 28));
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB9u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v25],
        v26);
    }
    v27 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 32LL))(*((_QWORD *)this + 28));
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v27, a3);
    if ( String >= 0 )
      goto LABEL_88;
    v13 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_95;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_89;
    v28 = 5 * (*Value + 1);
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    v30 = &asc_1802DA530[v29];
    v31 = 186;
    goto LABEL_85;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB4A0, v23) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v33 = 5 * (*Value + 1);
      if ( v33 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBBu,
          &WPP_7e270e540b70192176858806ac391d41_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          *((_QWORD *)this + 35));
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBBu,
          &WPP_7e270e540b70192176858806ac391d41_Traceguids,
          &asc_1802DA530[479LL - v33],
          *((_QWORD *)this + 35));
    }
    String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 35))(
               *((_QWORD *)this + 35),
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
    if ( String >= 0 )
      goto LABEL_88;
    v13 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_95;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_89;
    v34 = 5 * (*Value + 1);
    if ( v34 > 0x1E1 )
      v35 = 0LL;
    else
      v35 = 479LL - v34;
    v30 = &asc_1802DA530[v35];
    v31 = 188;
    goto LABEL_85;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB488, v32) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v37 = 5 * (*Value + 1);
      if ( v37 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBDu,
          &WPP_7e270e540b70192176858806ac391d41_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          *((_QWORD *)this + 36));
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBDu,
          &WPP_7e270e540b70192176858806ac391d41_Traceguids,
          &asc_1802DA530[479LL - v37],
          *((_QWORD *)this + 36));
    }
    String = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 36))(
               *((_QWORD *)this + 36),
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
    if ( String >= 0 )
      goto LABEL_88;
    v13 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_95;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_89;
    v38 = 5 * (*Value + 1);
    if ( v38 > 0x1E1 )
      v39 = 0LL;
    else
      v39 = 479LL - v38;
    v30 = &asc_1802DA530[v39];
    v31 = 190;
    goto LABEL_85;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB198, v36) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB530, v40) )
      String = SystemSettings::DataModel::GetResourceStringValue(
                 (SystemSettings::DataModel *)L"SystemSettings_Connections_Profile_CancelSharing_Button",
                 a3,
                 v43);
    goto LABEL_88;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 276), a3);
  if ( String >= 0 )
  {
LABEL_88:
    v13 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_89;
  }
  v13 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_95;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v41 = 5 * (*Value + 1);
    if ( v41 > 0x1E1 )
      v42 = 0LL;
    else
      v42 = 479LL - v41;
    v30 = &asc_1802DA530[v42];
    v31 = 191;
LABEL_85:
    *(_DWORD *)v47 = String;
    WPP_SF_sD((TRACEHANDLE)v13[2], v31, &WPP_7e270e540b70192176858806ac391d41_Traceguids, v30, *(_QWORD *)v47);
    v13 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_89:
  if ( v13 != &WPP_GLOBAL_Control && *((char *)v13 + 28) < 0 )
  {
    v44 = 5 * *Value;
    if ( v44 > 0x1E1 )
      v45 = 0LL;
    else
      v45 = 479LL - v44;
    LODWORD(v48) = String;
    WPP_SF_sqd(
      (TRACEHANDLE)v13[2],
      0xC0u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v45],
      this,
      v48);
  }
LABEL_95:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v49);
  return (unsigned int)String;
}
