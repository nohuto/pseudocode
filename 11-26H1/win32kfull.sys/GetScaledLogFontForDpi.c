/*
 * XREFs of GetScaledLogFontForDpi
 * Callers:
 *     _SystemParametersInfoForDpi
 *     GetWindowNCMetrics
 *     GetWindowNCMetricsForDpi
 * Callees:
 *     CreateScaledFont
 *     DeleteMetricsFont
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     Get96DpiMetrics
 *     GetDpiMetricsForDpi
 *     GetDPIMETRICSForDpiUnsafe
 *     GetDpiServerInfoForDpi
 *     GreExtGetObjectW
 */

_BOOL8 __fastcall GetScaledLogFontForDpi(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v5; // bp
  struct tagDpiKMMetricsCacheNode *v7; // rbx
  BOOL v8; // r14d
  int v9; // ecx
  __int64 v10; // rcx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  Gre::Base *v12; // rdi
  int v13; // r15d
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 UserSessionState; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  INT v33; // ebx
  Gre::Base *v34; // rcx
  __int64 v35; // r8
  int ScaledFont; // eax
  Gre::Base *v38; // [rsp+88h] [rbp+20h] BYREF

  v5 = a2;
  v7 = 0LL;
  v8 = 0;
  if ( !a1 || (v9 = a1 - 1) == 0 || (v10 = (unsigned int)(v9 - 1), (unsigned int)v10 <= 1) )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
    {
      DpiMetricsForDpi = GetDpiMetricsForDpi(v5);
    }
    else
    {
      DpiMetricsForDpi = GetDPIMETRICSForDpiUnsafe(v5);
    }
    v7 = DpiMetricsForDpi;
  }
  v38 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( !a1 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() || v7 )
    {
      v12 = (Gre::Base *)*((_QWORD *)v7 + 9);
      goto LABEL_35;
    }
    v33 = v5;
    v34 = *(Gre::Base **)(Get96DpiMetrics() + 72);
    goto LABEL_34;
  }
  v14 = a1 - 1;
  if ( !v14 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() || v7 )
    {
      v12 = (Gre::Base *)*((_QWORD *)v7 + 5);
      goto LABEL_35;
    }
    v33 = v5;
    v34 = *(Gre::Base **)(Get96DpiMetrics() + 40);
    goto LABEL_34;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() || v7 )
    {
      v12 = (Gre::Base *)*((_QWORD *)v7 + 1);
      goto LABEL_35;
    }
    v33 = v5;
    v34 = *(Gre::Base **)(Get96DpiMetrics() + 8);
    goto LABEL_34;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() || v7 )
    {
      v12 = (Gre::Base *)*((_QWORD *)v7 + 8);
      goto LABEL_35;
    }
    v33 = v5;
    v34 = *(Gre::Base **)(Get96DpiMetrics() + 64);
LABEL_34:
    ScaledFont = CreateScaledFont(v34, (__int64 *)&v38, v35, v33, 0LL, 0LL, 0LL);
    v12 = v38;
    v13 = ScaledFont;
    goto LABEL_35;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      v18 = *(_QWORD *)(W32GetUserSessionState(v10, a2, a3, a4) + 21040);
      *(_OWORD *)a3 = *(_OWORD *)(v18 + 5004);
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v18 + 5020);
      *(_OWORD *)(a3 + 32) = *(_OWORD *)(v18 + 5036);
      *(_OWORD *)(a3 + 48) = *(_OWORD *)(v18 + 5052);
      *(_OWORD *)(a3 + 64) = *(_OWORD *)(v18 + 5068);
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(v18 + 5084);
      *(_DWORD *)(a3 + 88) = *(_DWORD *)(v18 + 5092);
      v24 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 21040);
      if ( v5 != *(_WORD *)(v24 + 6998) )
      {
        UserSessionState = W32GetUserSessionState(v24, v23, v25, v26);
        *(_DWORD *)(a3 + 4) = EngMulDiv(
                                *(_DWORD *)(a3 + 4),
                                v5,
                                *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6998LL));
        v32 = W32GetUserSessionState(v29, v28, v30, v31);
        *(_DWORD *)a3 = EngMulDiv(*(_DWORD *)a3, v5, *(unsigned __int16 *)(*(_QWORD *)(v32 + 21040) + 6998LL));
      }
      v8 = 1;
    }
    goto LABEL_37;
  }
  v12 = *(Gre::Base **)(GetDpiServerInfoForDpi(v5) + 8);
LABEL_35:
  if ( v12 )
  {
    v8 = GreExtGetObjectW(v12, 92, a3) != 0;
  }
LABEL_37:
  if ( !(unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() && v13 )
  {
    DeleteMetricsFont(v12);
  }
  return v8;
}
