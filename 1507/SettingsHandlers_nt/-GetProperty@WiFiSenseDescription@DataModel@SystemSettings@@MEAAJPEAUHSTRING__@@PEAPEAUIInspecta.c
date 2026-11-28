/*
 * XREFs of ?GetProperty@WiFiSenseDescription@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18008CB58 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     WPP_SF_sqSq @ 0x180099F38 (WPP_SF_sqSq.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::WiFiSenseDescription::GetProperty(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  PCWSTR StringRawBuffer; // rax
  int Boolean; // edi
  const unsigned __int16 *v10; // r8
  struct SystemSettings::DataModel::WiFiSenseSingleton *Instance; // rax
  PVOID *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rdx
  const char *v15; // r9
  USHORT v16; // dx
  const unsigned __int16 *v17; // r8
  unsigned int v18; // edx
  __int64 v19; // rdx
  unsigned int v20; // edx
  __int64 v21; // rdx
  unsigned int v22; // edx
  __int64 v23; // rsi
  char v25[8]; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  DWORD v27; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DA060, v7) )
  {
    Instance = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)Instance + 180) == 0, a3);
    if ( Boolean < 0 )
    {
      v12 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_40;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_34;
      v13 = 5 * (*Value + 1);
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      v15 = &asc_1802DA530[v14];
      v16 = 288;
      goto LABEL_24;
    }
LABEL_33:
    v12 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_34;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DA038, v10) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(this[30], a3);
    if ( Boolean >= 0 )
      goto LABEL_33;
    v12 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_40;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_34;
    v18 = 5 * (*Value + 1);
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    v15 = &asc_1802DA530[v19];
    v16 = 289;
LABEL_24:
    *(_DWORD *)v25 = Boolean;
    WPP_SF_sD((TRACEHANDLE)v12[2], v16, &WPP_7e270e540b70192176858806ac391d41_Traceguids, v15, *(_QWORD *)v25);
    v12 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_34;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DA080, v17) )
    goto LABEL_33;
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(this[33], a3);
  if ( Boolean >= 0 )
    goto LABEL_33;
  v12 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_40;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v20 = 5 * (*Value + 1);
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    v15 = &asc_1802DA530[v21];
    v16 = 290;
    goto LABEL_24;
  }
LABEL_34:
  if ( v12 != &WPP_GLOBAL_Control && *((char *)v12 + 28) < 0 )
  {
    v22 = 5 * *Value;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    LODWORD(v26) = Boolean;
    WPP_SF_sqd(
      (TRACEHANDLE)v12[2],
      0x123u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v23],
      this,
      v26);
  }
LABEL_40:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return (unsigned int)Boolean;
}
