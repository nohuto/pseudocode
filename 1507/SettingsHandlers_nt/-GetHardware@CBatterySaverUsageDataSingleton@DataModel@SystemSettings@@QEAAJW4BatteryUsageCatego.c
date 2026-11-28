/*
 * XREFs of ?GetHardware@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x180052E80
 * Callers:
 *     ?_QueryUsageHardware@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x18005CF78 (-_QueryUsageHardware@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@AEAAJW4Batter.c)
 *     ?_QueryUsageProcess@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x18005D400 (-_QueryUsageProcess@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryU.c)
 *     ?_QueryUsageProcess@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x18005D7FC (-_QueryUsageProcess@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@AEAAJW4Batter.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180018A5C (-GetInitResult@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetHardware(
        WCHAR *a1,
        int a2,
        unsigned __int16 *a3)
{
  _RTL_CRITICAL_SECTION *v5; // rcx
  int *Value; // rsi
  unsigned int v7; // ecx
  int InitResult; // edi
  __int64 v9; // rax
  __int64 v10; // rbx
  USHORT v11; // dx
  TRACEHANDLE v12; // rcx
  _QWORD *v13; // rcx
  unsigned int v14; // edx
  int v15; // r14d
  int v16; // r14d
  int v17; // r14d
  int v18; // r14d
  unsigned int v19; // edx
  HSTRING *v20; // r8
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  HSTRING *v24; // r8
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  HSTRING *v28; // r8
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  HSTRING *v32; // r8
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  HSTRING *v36; // r8
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // edx
  HSTRING *v40; // r8
  unsigned int v41; // edx
  unsigned int v42; // edx
  unsigned int v43; // edx
  HSTRING_BUFFER bufferHandle; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v47; // [rsp+40h] [rbp-10h]
  int *v48; // [rsp+48h] [rbp-8h]
  WCHAR *charBuffer; // [rsp+80h] [rbp+30h] BYREF
  DWORD v50; // [rsp+98h] [rbp+48h] BYREF

  charBuffer = a1;
  v47 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v50 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v50 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v48 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v7],
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::GetInitResult(v5);
  if ( InitResult >= 0 )
  {
    bufferHandle = 0LL;
    charBuffer = 0LL;
    InitResult = WindowsPreallocateStringBuffer(8u, &charBuffer, &bufferHandle);
    if ( InitResult < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_164;
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v14;
      v11 = 41;
      goto LABEL_162;
    }
    if ( a2 )
    {
      v15 = a2 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              if ( v18 == 1 )
              {
                InitResult = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", qword_180370CD8);
                if ( InitResult < 0 )
                {
                  v13 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                    goto LABEL_164;
                  v19 = 5 * *Value;
                  if ( v19 > 0x1E1 )
                    v10 = 0LL;
                  else
                    v10 = 479LL - v19;
                  v11 = 54;
                  goto LABEL_162;
                }
                InitResult = WindowsDeleteStringBuffer(bufferHandle);
                if ( InitResult < 0 )
                {
                  v13 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                    goto LABEL_164;
                  v21 = 5 * *Value;
                  if ( v21 > 0x1E1 )
                    v10 = 0LL;
                  else
                    v10 = 479LL - v21;
                  v11 = 55;
                  goto LABEL_162;
                }
                InitResult = SystemSettings::DataModel::WindowsCreateString(
                               (SystemSettings::DataModel *)charBuffer,
                               a3,
                               v20);
                if ( InitResult < 0 )
                {
                  v13 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                    goto LABEL_164;
                  v22 = 5 * *Value;
                  if ( v22 > 0x1E1 )
                    v10 = 0LL;
                  else
                    v10 = 479LL - v22;
                  v11 = 56;
                  goto LABEL_162;
                }
              }
              goto LABEL_156;
            }
            InitResult = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", qword_180370CD0);
            if ( InitResult < 0 )
            {
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                goto LABEL_164;
              v23 = 5 * *Value;
              if ( v23 > 0x1E1 )
                v10 = 0LL;
              else
                v10 = 479LL - v23;
              v11 = 57;
              goto LABEL_162;
            }
            InitResult = WindowsDeleteStringBuffer(bufferHandle);
            if ( InitResult < 0 )
            {
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                goto LABEL_164;
              v25 = 5 * *Value;
              if ( v25 > 0x1E1 )
                v10 = 0LL;
              else
                v10 = 479LL - v25;
              v11 = 58;
              goto LABEL_162;
            }
            InitResult = SystemSettings::DataModel::WindowsCreateString(
                           (SystemSettings::DataModel *)charBuffer,
                           a3,
                           v24);
            if ( InitResult < 0 )
            {
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                goto LABEL_164;
              v26 = 5 * *Value;
              if ( v26 > 0x1E1 )
                v10 = 0LL;
              else
                v10 = 479LL - v26;
              v11 = 59;
              goto LABEL_162;
            }
LABEL_156:
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_164;
            v43 = 5 * *Value;
            if ( v43 > 0x1E1 )
              v10 = 0LL;
            else
              v10 = 479LL - v43;
            v11 = 60;
            goto LABEL_162;
          }
          InitResult = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", qword_180370CC8);
          if ( InitResult >= 0 )
          {
            InitResult = WindowsDeleteStringBuffer(bufferHandle);
            if ( InitResult >= 0 )
            {
              InitResult = SystemSettings::DataModel::WindowsCreateString(
                             (SystemSettings::DataModel *)charBuffer,
                             a3,
                             v28);
              if ( InitResult >= 0 )
                goto LABEL_156;
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                goto LABEL_164;
              v30 = 5 * *Value;
              if ( v30 > 0x1E1 )
                v10 = 0LL;
              else
                v10 = 479LL - v30;
              v11 = 53;
            }
            else
            {
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                goto LABEL_164;
              v29 = 5 * *Value;
              if ( v29 > 0x1E1 )
                v10 = 0LL;
              else
                v10 = 479LL - v29;
              v11 = 52;
            }
          }
          else
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_164;
            v27 = 5 * *Value;
            if ( v27 > 0x1E1 )
              v10 = 0LL;
            else
              v10 = 479LL - v27;
            v11 = 51;
          }
        }
        else
        {
          InitResult = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", qword_180370CC0);
          if ( InitResult >= 0 )
          {
            InitResult = WindowsDeleteStringBuffer(bufferHandle);
            if ( InitResult >= 0 )
            {
              InitResult = SystemSettings::DataModel::WindowsCreateString(
                             (SystemSettings::DataModel *)charBuffer,
                             a3,
                             v32);
              if ( InitResult >= 0 )
                goto LABEL_156;
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                goto LABEL_164;
              v34 = 5 * *Value;
              if ( v34 > 0x1E1 )
                v10 = 0LL;
              else
                v10 = 479LL - v34;
              v11 = 50;
            }
            else
            {
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                goto LABEL_164;
              v33 = 5 * *Value;
              if ( v33 > 0x1E1 )
                v10 = 0LL;
              else
                v10 = 479LL - v33;
              v11 = 49;
            }
          }
          else
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_164;
            v31 = 5 * *Value;
            if ( v31 > 0x1E1 )
              v10 = 0LL;
            else
              v10 = 479LL - v31;
            v11 = 48;
          }
        }
      }
      else
      {
        InitResult = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", qword_180370CB8);
        if ( InitResult >= 0 )
        {
          InitResult = WindowsDeleteStringBuffer(bufferHandle);
          if ( InitResult >= 0 )
          {
            InitResult = SystemSettings::DataModel::WindowsCreateString(
                           (SystemSettings::DataModel *)charBuffer,
                           a3,
                           v36);
            if ( InitResult >= 0 )
              goto LABEL_156;
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_164;
            v38 = 5 * *Value;
            if ( v38 > 0x1E1 )
              v10 = 0LL;
            else
              v10 = 479LL - v38;
            v11 = 47;
          }
          else
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_164;
            v37 = 5 * *Value;
            if ( v37 > 0x1E1 )
              v10 = 0LL;
            else
              v10 = 479LL - v37;
            v11 = 46;
          }
        }
        else
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_164;
          v35 = 5 * *Value;
          if ( v35 > 0x1E1 )
            v10 = 0LL;
          else
            v10 = 479LL - v35;
          v11 = 45;
        }
      }
    }
    else
    {
      InitResult = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", qword_180370CB0);
      if ( InitResult >= 0 )
      {
        InitResult = WindowsDeleteStringBuffer(bufferHandle);
        if ( InitResult >= 0 )
        {
          InitResult = SystemSettings::DataModel::WindowsCreateString((SystemSettings::DataModel *)charBuffer, a3, v40);
          if ( InitResult >= 0 )
            goto LABEL_156;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_164;
          v42 = 5 * *Value;
          if ( v42 > 0x1E1 )
            v10 = 0LL;
          else
            v10 = 479LL - v42;
          v11 = 44;
        }
        else
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_164;
          v41 = 5 * *Value;
          if ( v41 > 0x1E1 )
            v10 = 0LL;
          else
            v10 = 479LL - v41;
          v11 = 43;
        }
      }
      else
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_164;
        v39 = 5 * *Value;
        if ( v39 > 0x1E1 )
          v10 = 0LL;
        else
          v10 = 479LL - v39;
        v11 = 42;
      }
    }
LABEL_162:
    v12 = v13[2];
LABEL_163:
    WPP_SF_sqd(
      v12,
      v11,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v10],
      &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
      InitResult);
    goto LABEL_164;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479 - v9;
    v11 = 40;
    v12 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_163;
  }
LABEL_164:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v50);
  return (unsigned int)InitResult;
}
