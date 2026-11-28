/*
 * XREFs of ?GetProperty@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008CF90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_slll @ 0x180099E94 (WPP_SF_slll.c)
 *     WPP_SF_sqSq @ 0x180099F38 (WPP_SF_sqSq.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::GetProperty(
        SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  PCWSTR StringRawBuffer; // rax
  int Boolean; // edi
  const unsigned __int16 *v10; // r8
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // di
  unsigned int v13; // ecx
  __int64 v14; // rcx
  PVOID *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rdx
  unsigned int v18; // edx
  __int64 v19; // rdx
  unsigned int v20; // edx
  __int64 v21; // rsi
  char v23[8]; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+28h] [rbp-50h]
  DWORD v25; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB468, v7) )
  {
    v11 = *((_BYTE *)this + 200);
    v12 = v11 && !*((_BYTE *)this + 201);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v13 = 5 * (*Value + 1);
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      WPP_SF_slll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v11,
        v12,
        (unsigned int)&asc_1802DA530[v14],
        v12,
        v11,
        *((_BYTE *)this + 201));
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
    if ( Boolean < 0 )
    {
      v15 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_41;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_35;
      v16 = 5 * (*Value + 1);
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      *(_DWORD *)v23 = Boolean;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA0u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v17],
        *(_QWORD *)v23);
    }
    goto LABEL_34;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB198, v10)
    || (Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                    *(_BYTE *)(*((_QWORD *)this + 26) + 276LL),
                    a3),
        Boolean >= 0) )
  {
LABEL_34:
    v15 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_35;
  }
  v15 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_41;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v18 = 5 * (*Value + 1);
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    *(_DWORD *)v23 = Boolean;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xA1u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v19],
      *(_QWORD *)v23);
    v15 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_35:
  if ( v15 != &WPP_GLOBAL_Control && *((char *)v15 + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    LODWORD(v24) = Boolean;
    WPP_SF_sqd(
      (TRACEHANDLE)v15[2],
      0xA2u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v21],
      this,
      v24);
  }
LABEL_41:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)Boolean;
}
