/*
 * XREFs of ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800F82B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z @ 0x1801225CC (-SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::SetValue(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        SystemSettings::DataModel *a2)
{
  int *Value; // rbx
  const unsigned __int16 *v5; // r8
  PVOID *v6; // r10
  unsigned int v7; // ecx
  __int64 v8; // rsi
  const wchar_t *StringRawBuffer; // rax
  unsigned __int64 v10; // rsi
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // r15
  bool v14; // zf
  unsigned int v15; // edx
  __int64 v16; // rdi
  __int64 v18; // [rsp+28h] [rbp-50h]
  DWORD v19; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v21; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x88u,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v8],
      (char)this,
      StringRawBuffer);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v10 = 0LL;
  v11 = -2147024809;
  v12 = *((_QWORD *)this + 24);
  if ( *(_QWORD *)(v12 + 104) )
  {
    v13 = 0LL;
    while ( 1 )
    {
      v14 = !SystemSettings::DataModel::IsHstringEqual(a2, *(const WCHAR **)(v13 + *(_QWORD *)(v12 + 72)), v5);
      v12 = *((_QWORD *)this + 24);
      if ( !v14 )
        break;
      ++v10;
      v13 += 24LL;
      if ( v10 >= *(_QWORD *)(v12 + 104) )
        goto LABEL_17;
    }
    v11 = CTextServicesData::SetSpellCheckerOptionItemValue(
            *((CTextServicesData **)this + 23),
            *(const unsigned __int16 **)v12,
            v10);
LABEL_17:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = v11;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x89u,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v16],
      this,
      v18,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v11;
}
